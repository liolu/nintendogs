/* compiler: 1.2/base */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern s32 data_0215ee34;
extern u32 data_0215ee38[];
extern s32 data_0214a738[];
extern s32 data_0214a700[];

/* Backspace: removes the last jamo of the syllable being composed. */
s32 func_0210cef0(void) {
    u32 s    = data_0215ee38[data_0215ee34];
    u8 lead  = s;
    u8 vowel = s >> 8;
    u8 trail = s >> 16;

    if (lead == 0xff) {
        if (data_0215ee34 > 0) {
            data_0215ee34--;
            data_0215ee38[data_0215ee34] = 0xffffffff;
        } else {
            return 0;
        }
    } else {
        if (trail != 0xff) {
            if (trail >= 40 && trail <= 50) {
                s &= ~0xff0000;
                s |= data_0214a738[(trail - 40) * 2] << 16;
            } else {
                s &= ~0xff0000;
                s |= 0xff0000;
            }
        } else if (vowel != 0xff) {
            if (vowel < 33) {
                s &= ~0xff00;
                s |= 0xff00;
            } else {
                s &= ~0xff00;
                s |= data_0214a700[(vowel - 33) * 2] << 8;
            }
        } else if (lead != 0xff) {
            s &= ~0xff;
            s |= 0xff;
        }
        data_0215ee38[data_0215ee34] = s;
    }
    return 1;
}
