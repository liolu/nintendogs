/* compiler: 1.2/sp2p3 -O4,s -lang c99 -inline on,noauto -pragma "opt_dead_code off" */
/* Isd_VFormat from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/isd/isd_v_format.c (license: CC0-1.0) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long s64;
typedef int BOOL;
typedef struct IsdPrintTarget IsdPrintTarget;
struct IsdPrintTarget {
    u32 unk_00;
    u32 limit;
    u32 total;
    u32 stored;
    void (*write)(IsdPrintTarget *target, const char *text, u32 length);
};
static inline int Isd_ReadByte(const char *address) {
    if ((u32) address & 1) {
        return (*(u16 *) (address - 1) & 0xff00) >> 8;
    }
    return *(u16 *) address & 0xff;
}
extern int func_020835d4(const char *s);
extern void func_02083584(IsdPrintTarget *target, u32 count);
extern u32 func_020834cc(u32 value, u32 radix);
extern int func_02083444(double x);

/* Software double helpers in src/sdk/isd/. */
extern u32 func_0208281c(double x); /* the digit in front of the point */
extern double func_02082944(double x, int keepFraction); /* x / 10; with keepFraction 0, the integer part of it */
extern double func_02082dd4(double x); /* x * 10 */
extern double func_020830ac(double a, double b); /* a + b */

extern char data_02128f9c[]; /* "(null)" */
extern char data_02128fa4[]; /* "0" */
/* Parser tables: a class for each character, and the action for each (state, class); one byte used per halfword. */
extern u16 data_0213b680[8][9];
extern u16 data_0213b710[256];

/* Parser states. The action table gives the next state, so the same values name the actions. */
enum {
    STATE_TEXT,
    STATE_PERCENT,
    STATE_FLAGS,
    STATE_WIDTH,
    STATE_DOT,
    STATE_PRECISION,
    STATE_LENGTH,
    STATE_CONVERSION
};

enum {
    CONV_STRING,
    CONV_CHAR,
    CONV_DECIMAL,
    CONV_UNSIGNED,
    CONV_BINARY,
    CONV_OCTAL,
    CONV_HEX,
    CONV_HEX_UPPER,
    CONV_EXP,
    CONV_EXP_UPPER,
    CONV_FIXED,
    CONV_GENERAL,
    CONV_GENERAL_UPPER
};

/* Exponent field of 1.0: a double is at least 1 when its exponent field is at least this. */

/*
 * Writes one byte with a halfword read and write, like Isd_ReadByte reads.
 * Needed to match: the copies of both arguments make the compiler work out
 * each argument once, before the alignment test (the copies in
 * isd_double_add.c and its neighbours have none). The void * parameter keeps
 * the compiler from sharing one alignment test between two stores to the same
 * address (the fraction digit loop).
 */
static inline void Isd_StoreByte(void *address, int value) {
    char *at = address;
    int byte = value;

    if ((u32) at & 1) {
        *(u16 *) (at - 1) = (*(u16 *) (at - 1) & 0x00ff) | ((byte & 0xff) << 8);
    } else {
        *(u16 *) at = (*(u16 *) at & 0xff00) | (byte & 0xff);
    }
}

static inline int DoubleTopByte(double *x) {
    char *top = (char *) x + 7;

    return Isd_ReadByte(top);
}

/* Isd_StoreByte without the byte mask, which the one use (a 7-bit value) does not need. Needed to match. */
static inline void SetDoubleTopByte(double *x, int value) {
    char *top = (char *) x + 7;

    if ((u32) top & 1) {
        *(u16 *) (top - 1) = (*(u16 *) (top - 1) & 0x00ff) | (value << 8);
    } else {
        *(u16 *) top = (*(u16 *) top & 0xff00) | value;
    }
}

/* The va_list is a pointer to the next argument word. */

/*
 * vprintf for the debugger: formats into a 64-byte buffer and passes the text to
 * target->write. Handles %% and the flags - + space # 0, width, precision and the
 * conversions s c d i u b o x X e E f g G. Length letters are skipped.
 */
void func_020814b8(IsdPrintTarget *target, const char *format, char **args) {
    /*
     * Needed to match: the declaration order sets the stack slots, and the
     * floating-point conversions use their own write pointer, rounding counter
     * and exponent digit.
     */
    char buf[64];
    char frac[64];
    u32 flags;
    int prec;
    int conversion;
    u32 radix;
    const char *str;
    int hexOffset;
    int bufLen;
    int width;
    char *numberOut;
    int count;
    int exponent;
    int c;
    int state;
    double scaled;
    char *out;
    int expPositive;
    int fieldPad;
    int fracDigits;
    int signLen;
    int sign;
    int roundStep;
    int expDigit;
    char *digit;
    double rounding;
    int charArg;
    int digitChar;
    int prefixLen;
    double fraction;
    int i;
    int fracLen;
    int droppedDigits;
    int trimZeros;
    int prefixHead;
    int prefixTail;
    int padding;
    int len;
    u32 value;
    int isGeneral;
    double number;

    conversion = CONV_DECIMAL;
    width      = -1;
    flags      = 0;
    hexOffset  = 0;
    prec       = -1;
    state      = STATE_TEXT;
    bufLen     = 0;
    for (;;) {
        c = Isd_ReadByte(format);
        if (c == 0) {
            break;
        }
        format++;
        if (state == STATE_TEXT) {
            if (c == '%') {
                if (bufLen != 0) {
                    target->write(target, buf, bufLen);
                    bufLen = 0;
                }
                state = STATE_PERCENT;
                width = flags = 0;
                prec          = -1;
            } else {
                Isd_StoreByte(&buf[bufLen], c);
                bufLen++;
                if (bufLen == 64) {
                    target->write(target, buf, bufLen);
                    bufLen = 0;
                }
            }
            continue;
        }

        switch ((u8) data_0213b680[state - 1][(u8) data_0213b710[c]]) {
            case STATE_PERCENT:
                Isd_StoreByte(&buf[bufLen], c);
                bufLen++;
                if (bufLen == 64) {
                    target->write(target, buf, bufLen);
                    bufLen = 0;
                }
                state = STATE_TEXT;
                break;
            case STATE_FLAGS:
                state = STATE_FLAGS;
                switch (c) {
                    case '+':
                        flags |= 0x2;
                        break;
                    case '-':
                        flags |= 0x1;
                        break;
                    case ' ':
                        flags |= 0x8;
                        break;
                    case '#':
                        flags |= 0x10;
                        break;
                    case '0':
                        flags |= 0x4;
                        break;
                }
                break;
            case STATE_WIDTH:
                state = STATE_WIDTH;
                if (width == -1) {
                    width = c - '0';
                } else {
                    width = width * 10 + (c - '0');
                }
                break;
            case STATE_DOT:
                state = STATE_DOT;
                break;
            case STATE_PRECISION:
                state = STATE_PRECISION;
                if (prec == -1) {
                    prec = c - '0';
                } else {
                    prec = prec * 10 + (c - '0');
                }
                break;
            case STATE_LENGTH:
                state = STATE_LENGTH;
                break;
            case STATE_CONVERSION:
                state = STATE_CONVERSION;
                switch (c) {
                    case 'b':
                        conversion = CONV_BINARY;
                        break;
                    case 'c':
                        conversion = CONV_CHAR;
                        break;
                    case 's':
                        conversion = CONV_STRING;
                        break;
                    case 'd':
                    case 'i':
                        conversion = CONV_DECIMAL;
                        break;
                    case 'u':
                        conversion = CONV_UNSIGNED;
                        break;
                    case 'o':
                        conversion = CONV_OCTAL;
                        break;
                    case 'x':
                        conversion = CONV_HEX;
                        break;
                    case 'X':
                        conversion = CONV_HEX_UPPER;
                        break;
                    case 'f':
                        conversion = CONV_FIXED;
                        break;
                    case 'e':
                        conversion = CONV_EXP;
                        break;
                    case 'E':
                        conversion = CONV_EXP_UPPER;
                        break;
                    case 'g':
                        conversion = CONV_GENERAL;
                        break;
                    case 'G':
                        conversion = CONV_GENERAL_UPPER;
                        break;
                }
                break;
        }

        if (state != STATE_CONVERSION) {
            continue;
        }

        switch (conversion) {
            case CONV_CHAR:
                charArg = (*(args) += sizeof(int), ((int *) *(args))[-1]);
                target->write(target, (char *) &charArg, 1);
                break;
            case CONV_STRING:
                str = (*(args) += sizeof(char *), ((char **) *(args))[-1]);
                if (str == 0) {
                    str = data_02128f9c;
                }
                len = func_020835d4(str);
                i   = flags & 0x1;
                if (!i && len < width) {
                    func_02083584(target, width - len);
                }
                target->write(target, str, len);
                if (i && len < width) {
                    func_02083584(target, width - len);
                }
                break;
            case CONV_DECIMAL:
                value = (*(args) += sizeof(int), ((int *) *(args))[-1]);
                if ((int) value < 0) {
                    flags |= 0x4000;
                    value = -value;
                }
                flags |= 0x1000;
                radix = 10;
                goto integer;
            case CONV_UNSIGNED:
                value = (*(args) += sizeof(u32), ((u32 *) *(args))[-1]);
                flags |= 0x2000;
                radix = 10;
                goto integer;
            case CONV_BINARY:
                value = (*(args) += sizeof(u32), ((u32 *) *(args))[-1]);
                flags |= 0x2000;
                radix = 2;
                goto integer;
            case CONV_OCTAL:
                value = (*(args) += sizeof(u32), ((u32 *) *(args))[-1]);
                flags |= 0x2000;
                radix = 8;
                goto integer;
            case CONV_HEX:
                value = (*(args) += sizeof(u32), ((u32 *) *(args))[-1]);
                flags |= 0x2000;
                hexOffset = 'a' - '9' - 1;
                radix     = 16;
                goto integer;
            case CONV_HEX_UPPER:
                value = (*(args) += sizeof(u32), ((u32 *) *(args))[-1]);
                flags |= 0x2000;
                radix     = 16;
                hexOffset = 'A' - '9' - 1;
            integer:
                padding = width;
                if (padding > 60) {
                    padding = 60;
                }
                out = &buf[63];
                if (prec == -1) {
                    prec = 1;
                } else if (prec > 58) {
                    prec = 58;
                }
                while (prec-- > 0 || value != 0) {
                    u32 quotient = func_020834cc(value, radix);
                    digitChar    = value - quotient * radix + '0';
                    if ((u32) digitChar > '9') {
                        digitChar += hexOffset;
                    }
                    value = quotient;
                    Isd_StoreByte(out, digitChar);
                    out--;
                }
                prefixLen = 0;
                if (radix != 10) {
                    if (flags & 0x10) {
                        if (conversion == CONV_HEX) {
                            prefixHead = '0';
                            prefixTail = 'x';
                            prefixLen  = 2;
                        } else if (conversion == CONV_HEX_UPPER) {
                            prefixHead = '0';
                            prefixTail = 'X';
                            prefixLen  = 2;
                        } else if (conversion == CONV_OCTAL) {
                            prefixHead = '0';
                            prefixLen  = 1;
                        } else if (conversion == CONV_BINARY) {
                            prefixHead = '0';
                            prefixTail = 'b';
                            prefixLen  = 2;
                        }
                    }
                } else if (flags & 0x4000) {
                    prefixHead = '-';
                    prefixLen  = 1;
                } else if (flags & 0x2) {
                    prefixHead = '+';
                    prefixLen  = 1;
                } else if (flags & 0x8) {
                    prefixHead = ' ';
                    prefixLen  = 1;
                }
                padding -= &buf[63] - out - prefixLen;
                if (padding > 0 && (flags & 0x4)) {
                    /* Needed to match: the original tests the count again before the loop. */
                    i = 0;
                    if (i < padding) {
                        for (; i < padding; i++) {
                            Isd_StoreByte(out, '0');
                            out--;
                        }
                    }
                }
                if (prefixLen != 0) {
                    if (prefixLen == 2) {
                        Isd_StoreByte(out, prefixTail);
                        out--;
                    }
                    Isd_StoreByte(out, prefixHead);
                    out--;
                }
                len = &buf[63] - out;
                if (padding > 0 && !(flags & (0x1 | 0x4))) {
                    func_02083584(target, padding);
                }
                target->write(target, out + 1, len);
                if (padding > 0 && (flags & 0x1)) {
                    func_02083584(target, padding);
                }
                break;
            case CONV_EXP:
            case CONV_EXP_UPPER:
            case CONV_FIXED:
            case CONV_GENERAL:
            case CONV_GENERAL_UPPER:
                number        = (*(args) += sizeof(double), ((double *) *(args))[-1]);
                numberOut     = &buf[63];
                fieldPad      = width;
                droppedDigits = sign = count = 0;
                trimZeros                    = 1;
                flags |= 0x2000;
                if (DoubleTopByte(&number) & 0x80) {
                    flags |= 0x4000;
                    SetDoubleTopByte(&number, DoubleTopByte(&number) & 0x7f);
                }
                scaled = number;
                if (width > 60) {
                    fieldPad = 60;
                }
                if (func_02083444(scaled) < 0x3ff) {
                    for (exponent = 0; func_02083444(scaled) < 0x3ff; exponent--) {
                        scaled = func_02082dd4(scaled);
                    }
                } else if (func_02083444(func_02082944(scaled, 0)) >= 0x3ff) {
                    for (exponent = 0; func_02083444(func_02082944(scaled, 0)) >= 0x3ff; exponent++) {
                        scaled = func_02082944(scaled, 1);
                    }
                } else {
                    exponent = 0;
                }
                if (conversion == CONV_FIXED && exponent > 58 - prec) {
                    conversion = CONV_EXP;
                }
                if (conversion == CONV_GENERAL || conversion == CONV_GENERAL_UPPER) {
                    isGeneral = 1;
                } else {
                    isGeneral = 0;
                }
                if (prec == -1) {
                    prec = 6;
                }
                if (prec > 58) {
                    prec = 58;
                }
                if (conversion == CONV_GENERAL || conversion == CONV_GENERAL_UPPER) {
                    if (exponent < -4 || exponent >= prec) {
                        conversion = (conversion == CONV_GENERAL) ? CONV_EXP : CONV_EXP_UPPER;
                    } else {
                        conversion = CONV_FIXED;
                    }
                }
                fracDigits = prec;
                if (isGeneral == 1) {
                    if (prec == 0) {
                        fracDigits = 1;
                    }
                    fracDigits -= (conversion == CONV_FIXED) ? exponent + 1 : 1;
                }
                if (conversion == CONV_EXP || conversion == CONV_EXP_UPPER) {
                    number = scaled;
                }
                rounding = 5.0;
                for (roundStep = 0; roundStep <= fracDigits; roundStep++) {
                    rounding = func_02082944(rounding, 1);
                }
                number = func_020830ac(number, rounding);
                if (conversion == CONV_EXP || conversion == CONV_EXP_UPPER) {
                    if (!isGeneral || exponent != 0) {
                        if (exponent >= 0) {
                            expPositive = 1;
                        } else {
                            exponent *= -1;
                            expPositive = 0;
                        }
                        for (i = 0; i < 3; i++) {
                            expDigit = exponent - func_020834cc(exponent, 10) * 10 + '0';
                            exponent = func_020834cc(exponent, 10);
                            Isd_StoreByte(numberOut, expDigit);
                            numberOut--;
                            count++;
                        }
                        Isd_StoreByte(numberOut, expPositive ? '+' : '-');
                        Isd_StoreByte(numberOut - 1, conversion == CONV_EXP ? 'e' : 'E');
                        numberOut -= 2;
                        count += 2;
                    }
                }
                fraction = number;
                fracLen  = 0;
                while (fracDigits > 0) {
                    fraction = func_02082dd4(fraction);
                    c        = (u8) (func_0208281c(fraction) + '0');
                    digit    = &frac[fracLen];
                    Isd_StoreByte(digit, c);
                    if (Isd_ReadByte(digit) < '0') {
                        Isd_StoreByte(digit, '0');
                    }
                    fracLen++;
                    fracDigits--;
                }
                while (fracLen > 0) {
                    fracLen--;
                    if (isGeneral == 1 && trimZeros && Isd_ReadByte(&frac[fracLen]) == '0') {
                        continue;
                    }
                    trimZeros = 0;
                    Isd_StoreByte(numberOut, Isd_ReadByte(&frac[fracLen]));
                    numberOut--;
                    count++;
                }
                if (!trimZeros || (flags & 0x10)) {
                    Isd_StoreByte(numberOut, '.');
                    numberOut--;
                    count++;
                }
                while (exponent > 58 - prec) {
                    droppedDigits++;
                    number = func_02082944(number, 1);
                    exponent--;
                }
                c = (u8) (func_0208281c(number) + '0');
                if (c < '0') {
                    c = '0';
                }
                number = func_02082944(number, 0);
                /* Needed to match: c is already a byte. */
                Isd_StoreByte(numberOut, (u8) c);
                numberOut--;
                count++;
                while (func_02083444(number) >= 0x3ff) {
                    c = (u8) (func_0208281c(number) + '0');
                    if (c < '0') {
                        c = '0';
                    }
                    number = func_02082944(number, 0);
                    Isd_StoreByte(numberOut, (u8) c);
                    numberOut--;
                    count++;
                }
                signLen = 0;
                if (flags & 0x4000) {
                    sign    = '-';
                    signLen = 1;
                    count++;
                } else if (flags & 0x2) {
                    sign    = '+';
                    signLen = 1;
                    count++;
                } else if (flags & 0x8) {
                    sign    = ' ';
                    signLen = 1;
                    count++;
                }
                fieldPad -= count;
                if (fieldPad > 0 && (flags & 0x4)) {
                    /* Needed to match: the original tests the count again before the loop. */
                    i = 0;
                    if (i < fieldPad) {
                        for (; i < fieldPad; i++) {
                            Isd_StoreByte(numberOut, '0');
                            numberOut--;
                        }
                    }
                }
                if (signLen != 0) {
                    Isd_StoreByte(numberOut, sign);
                    numberOut--;
                }
                len = &buf[63] - numberOut;
                if (fieldPad > 0 && !(flags & (0x1 | 0x4))) {
                    func_02083584(target, fieldPad);
                }
                while (len > 0) {
                    numberOut++;
                    if (Isd_ReadByte(numberOut) == '.') {
                        while (droppedDigits > 0) {
                            target->write(target, data_02128fa4, 1);
                            droppedDigits--;
                        }
                    }
                    target->write(target, numberOut, 1);
                    len--;
                }
                if (fieldPad > 0 && (flags & 0x1)) {
                    func_02083584(target, fieldPad);
                }
                break;
        }
        state = STATE_TEXT;
    }
    if (bufLen != 0) {
        target->write(target, buf, bufLen);
    }
}
