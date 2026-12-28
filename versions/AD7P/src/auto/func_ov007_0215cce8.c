/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct G {
    u8 unk_00[4];
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u8 unk_14[4];
    void (*f18)(void *);
    s32 (*f1C)(void *);
    u8 pad20[0xC];
    s32 f2C;
    s16 f30;
    s16 f32;
    s32 f34;
    s16 f38;
    u8 pad3A[0xE];
    s32 f48;
} G;

u16 func_02064a40(s32, void *, s32);
s16 func_02064ae8(s32, u16);
void func_020d6438(void *, s32, u16, s32, s32, s32, u16 *);
s32 func_020d68c0(void);
void func_020d6f5c(u16);
s32 func_020d6f80(void);
extern G *data_ov007_02160d60;
extern u8 func_ov007_0215c168[];
extern u8 func_ov007_0215c30c[];

void func_ov007_0215cce8(u16 *arg0) {
    u16 spC;
    s16 r;

    if (func_020d68c0() == 0) {
        return;
    }
    switch (arg0[4]) {
        case 0:
            switch (data_ov007_02160d60->f2C) {
                case 1:
                    if (data_ov007_02160d60->f38 == 0) {
                        data_ov007_02160d60->f38 = 1;
                    }
                    return;
                case 2:
                    spC = func_02064a40(5, func_ov007_0215c168, 0);
                    if (spC != 0) {
                        return;
                    }
                    func_020d6438(func_ov007_0215c30c, data_ov007_02160d60->f10, (u16) data_ov007_02160d60->fC,
                                  data_ov007_02160d60->f8, (u16) data_ov007_02160d60->f4, 0, &spC);
                    return;
                case 3:
                    if (data_ov007_02160d60->f38 == 0) {
                        data_ov007_02160d60->f38 = 1;
                    }
                    return;
            }
            break;
        case 2:
            break;
        case 7:
            if (data_ov007_02160d60->f1C != NULL && data_ov007_02160d60->f1C(arg0) == 0) {
                r = func_02064ae8(0, arg0[8]);
                if (r == 2) {
                    return;
                }
                if (data_ov007_02160d60->f34 == 1) {
                    return;
                }
                data_ov007_02160d60->f34 = 1;
                data_ov007_02160d60->f30 = r;
                data_ov007_02160d60->f32 = 0xD;
                return;
            }
            if (data_ov007_02160d60->f18 != NULL) {
                data_ov007_02160d60->f18(arg0);
            }
            func_020d6f5c(arg0[8]);
            return;
        case 9:
            if (data_ov007_02160d60->f48 == 0) {
                return;
            }
            if (func_020d6f80() != 0) {
                return;
            }
            if (data_ov007_02160d60->f34 == 1) {
                return;
            }
            data_ov007_02160d60->f34 = 1;
            data_ov007_02160d60->f30 = 0x14;
            data_ov007_02160d60->f32 = 8;
            return;
    }
}
