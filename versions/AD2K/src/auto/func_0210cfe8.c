/* compiler: 1.2/base */
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern s32 data_0215ee34;
extern u32 data_0215ee38[];
extern u32 data_0214a700[];
extern u32 data_0214a738[];
extern s32 func_0210cdf0(u32 syllable);

static inline u32 SetFirst(u32 syllable, u32 jamo) {
    return (syllable & ~0xff) | jamo;
}

static inline u32 SetMiddle(u32 syllable, u32 jamo) {
    return (syllable & ~0xff00) | (jamo << 8);
}

static inline u32 SetLast(u32 syllable, u32 jamo) {
    return (syllable & ~0xff0000) | (jamo << 16);
}

static inline void NextSyllable(u32 jamo) {
    data_0215ee34++;
    if (data_0215ee34 < 31) {
        data_0215ee38[data_0215ee34] = SetFirst(data_0215ee38[data_0215ee34], jamo);
    }
}

s32 func_0210cfe8(u16 jamo) {
    u32 parts[4];
    u32 cur;
    u32 next;
    u32 j;
    s32 i;

    if (data_0215ee34 == 32) {
        return 0;
    }
    cur      = data_0215ee38[data_0215ee34];
    parts[0] = cur & 0xff;
    parts[1] = (cur >> 8) & 0xff;
    parts[2] = (cur >> 16) & 0xff;
    parts[3] = (cur >> 24) & 0xff;
    if (parts[0] == 0xff) {
        data_0215ee38[data_0215ee34] = SetFirst(cur, jamo);
        return 1;
    }
    for (i = 2; i >= 0; i--) {
        if (parts[i] != 0xff) {
            break;
        }
    }
    if (i == 0) {
        next = SetMiddle(cur, jamo);
        if (func_0210cdf0(next) >= 0) {
            data_0215ee38[data_0215ee34] = next;
        } else {
            NextSyllable(jamo);
        }
        return 1;
    }
    if (i == 1) {
        if (jamo >= 19) {
            for (j = 0; j < 7; j++) {
                if (parts[1] == data_0214a700[j * 2] && jamo == data_0214a700[j * 2 + 1]) {
                    break;
                }
            }
            if (j < 7) {
                next = SetMiddle(cur, j + 33);
                if (func_0210cdf0(next) >= 0) {
                    data_0215ee38[data_0215ee34] = next;
                } else {
                    NextSyllable(jamo);
                }
            } else {
                NextSyllable(jamo);
            }
        } else if (jamo == 15 || jamo == 16 || jamo == 18) {
            NextSyllable(jamo);
        } else {
            next = SetLast(cur, jamo);
            if (func_0210cdf0(next) >= 0) {
                data_0215ee38[data_0215ee34] = next;
            } else {
                NextSyllable(jamo);
            }
        }
    } else if (jamo < 19) {
        for (j = 0; j < 11; j++) {
            if (parts[2] == data_0214a738[j * 2] && jamo == data_0214a738[j * 2 + 1]) {
                break;
            }
        }
        if (j < 11) {
            next = SetLast(cur, j + 40);
            if (func_0210cdf0(next) >= 0) {
                data_0215ee38[data_0215ee34] = next;
            } else {
                NextSyllable(jamo);
            }
        } else {
            NextSyllable(jamo);
        }
    } else if (parts[2] >= 40 && parts[2] <= 50) {
        j    = parts[2] - 40;
        next = data_0214a738[j * 2 + 1] | ~0xff;
        next = SetMiddle(next, jamo);
        if (func_0210cdf0(next) >= 0) {
            data_0215ee38[data_0215ee34] = SetLast(data_0215ee38[data_0215ee34], data_0214a738[j * 2]);
            data_0215ee34++;
            if (data_0215ee34 < 31) {
                data_0215ee38[data_0215ee34] = SetFirst(data_0215ee38[data_0215ee34], data_0214a738[j * 2 + 1]);
                data_0215ee38[data_0215ee34] = SetMiddle(data_0215ee38[data_0215ee34], jamo);
            }
        } else {
            NextSyllable(jamo);
        }
    } else {
        next = parts[2] | ~0xff;
        next = SetMiddle(next, jamo);
        if (func_0210cdf0(next) >= 0) {
            data_0215ee38[data_0215ee34] = SetLast(data_0215ee38[data_0215ee34], 0xff);
            data_0215ee34++;
            if (data_0215ee34 < 31) {
                data_0215ee38[data_0215ee34] = SetFirst(data_0215ee38[data_0215ee34], parts[2]);
                data_0215ee38[data_0215ee34] = SetMiddle(data_0215ee38[data_0215ee34], jamo);
            }
        } else {
            NextSyllable(jamo);
        }
    }
    return 1;
}
