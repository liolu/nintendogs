/* compiler: 1.2/base */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u16 data_0214a790[];
extern u16 data_0214c3b0[];
s32 func_0210caf8(u16 c);
s32 func_0210cc68(u16 c);

/* Glyph index of the Hangul syllable made of (lead, vowel, trail), -1 if none. */
s32 func_0210cdf0(u32 keys) {
    s32 code;
    s32 i;
    u8 lead  = keys;
    u8 vowel = keys >> 8;
    u8 trail = keys >> 16;

    if (lead == 0xff) {
        return -1;
    }
    if (lead >= 0x13) {
        return -1;
    }
    if (vowel != 0xff) {
        if (vowel < 0x13) {
            return -1;
        }
        code = func_0210cc68(data_0214a790[lead]) + func_0210cc68(data_0214a790[vowel]);
        if (trail != 0xff) {
            if (trail <= 14 || trail == 17 || trail >= 40) {
                code += func_0210caf8(data_0214a790[trail]);
            } else {
                return -1;
            }
        }
    }
    for (i = 0; i < 0x933; i++) {
        if (code == data_0214c3b0[i]) {
            return i;
        }
    }
    return -1;
}
