/* compiler: 1.2/base */
typedef unsigned short u16;
typedef int s32;

/* Index of a trailing consonant (compatibility jamo) in a Hangul syllable. */
s32 func_0210caf8(u16 c) {
    switch (c) {
        case 0x3131:
            return 1;
        case 0x3132:
            return 2;
        case 0x3133:
            return 3;
        case 0x3134:
            return 4;
        case 0x3135:
            return 5;
        case 0x3136:
            return 6;
        case 0x3137:
            return 7;
        case 0x3139:
            return 8;
        case 0x313a:
            return 9;
        case 0x313b:
            return 10;
        case 0x313c:
            return 11;
        case 0x313d:
            return 12;
        case 0x313e:
            return 13;
        case 0x313f:
            return 14;
        case 0x3140:
            return 15;
        case 0x3141:
            return 16;
        case 0x3142:
            return 17;
        case 0x3144:
            return 18;
        case 0x3145:
            return 19;
        case 0x3146:
            return 20;
        case 0x3147:
            return 21;
        case 0x3148:
            return 22;
        case 0x314a:
            return 23;
        case 0x314b:
            return 24;
        case 0x314c:
            return 25;
        case 0x314d:
            return 26;
        case 0x314e:
            return 27;
    }
    return 0;
}
