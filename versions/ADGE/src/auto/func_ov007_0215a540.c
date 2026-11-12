/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_020645f0(M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK func_020bfd2c(M2C_UNK *, s32, u16, s32, s32, s32, u16 *);
s32 func_020bfecc();
extern u8 *data_ov007_0215e7e0;
extern M2C_UNK func_ov007_0215a2dc;
extern M2C_UNK func_ov007_0215a480;

void func_ov007_0215a540(u8 *arg0) {
    u16 spC;
    void (*cb)(u8 *);
    u16 h;
    u16 k;
    u16 w;

    if (func_020bfecc() != 0) {
        switch (*(s32 *) (data_ov007_0215e7e0 + 0x2C)) {
            case 1:
            case 2:
                if (*(s16 *) (data_ov007_0215e7e0 + 0x38) == 0) {
                    *(s16 *) (data_ov007_0215e7e0 + 0x38) = 1;
                }
                return;
            case 3:
                switch (*(u16 *) (arg0 + 8)) {
                    case 7:
                        cb = *(void (**)(u8 *))(data_ov007_0215e7e0 + 0x18);
                        if (cb != NULL) {
                            cb(arg0);
                        }
                        if (*(s32 *) (data_ov007_0215e7e0 + 0x28) == 3) {
                            return;
                        }
                        spC = func_020645f0(5, &func_ov007_0215a2dc, 0);
                        if (spC != 0) {
                            return;
                        }
                        func_020bfd2c(&func_ov007_0215a480, *(s32 *) (data_ov007_0215e7e0 + 0x10),
                                      (u16) * (s32 *) (data_ov007_0215e7e0 + 0xC), *(s32 *) (data_ov007_0215e7e0 + 8),
                                      (s32) (u16) * (s32 *) (data_ov007_0215e7e0 + 4), 0, &spC);
                        return;
                    case 9:
                        if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                            return;
                        }
                        *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
                        *(u16 *) (data_ov007_0215e7e0 + 0x30) = 0x14;
                        *(u16 *) (data_ov007_0215e7e0 + 0x32) = 0xC;
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                    default:
                        break;
                }
                break;
        }
    } else {
        if (*(s32 *) (data_ov007_0215e7e0 + 0x48) == 1) {
            if (*(s16 *) (data_ov007_0215e7e0 + 0x38) == 0) {
                *(s16 *) (data_ov007_0215e7e0 + 0x38) = 1;
            }
            return;
        }
        k = *(u16 *) (arg0 + 2);
        if (k == 11) {
            w = *(u16 *) (arg0 + 0);
            if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                return;
            }
            *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
            *(u16 *) (data_ov007_0215e7e0 + 0x30) = k;
            *(u16 *) (data_ov007_0215e7e0 + 0x32) = w;
            return;
        }
        if (k == 12) {
            w = *(u16 *) (arg0 + 0);
            if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                return;
            }
            *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
            *(u16 *) (data_ov007_0215e7e0 + 0x30) = k;
            *(u16 *) (data_ov007_0215e7e0 + 0x32) = w;
            return;
        }
        if (k == 1) {
            w = *(u16 *) (arg0 + 0);
            if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                return;
            }
            *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
            *(u16 *) (data_ov007_0215e7e0 + 0x30) = k;
            *(u16 *) (data_ov007_0215e7e0 + 0x32) = w;
        }
    }
}
