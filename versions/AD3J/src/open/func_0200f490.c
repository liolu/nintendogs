#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern u8 data_0214a530[];
extern u8 data_0214a2c4[];
extern void func_020a43a0(void *, s32, s32);
extern void func_020a1e88(void *, s32, s32);
s32 func_0200f490(s32 arg0, s32 arg1) {
    u8 *base;
    Obj *base2;
    s16 i;
    s16 j;
    s32 off;
    u16 mask;
    u8 *p;

    base = data_0214a530;
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        if (M2C_FIELD(base + i * 4, s32 *, 0x28) != 0) {
            off = i * 2;
            if (M2C_FIELD(base, u16 *, off) == arg0) {
                if (M2C_FIELD(base + off, u16 *, 8) == arg1) {
                    if (arg0 == 0x37) {
                        if (arg1 == 0 || arg1 == 1 || arg1 == 2) {
                            continue;
                        }
                        return -1;
                    }
                    if (arg0 >= 0x38 && arg0 <= 0x3c) {
                        if (arg1 == 8 || arg1 == 9 || arg1 == 10) {
                            continue;
                        }
                        return -1;
                    }
                    if (arg0 >= 0x3d && arg0 <= 0x41) {
                        switch (arg1) {
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                                continue;
                        }
                        return -1;
                    }
                    return -1;
                }
            }
        }
    }
    base2 = (Obj *) data_0214a530;
    for (j = 0; j < 4; j = (s16) (j + 1)) {
        mask = (u16) (1 << j);
        if ((base2->unk_18 & mask) == 0) {
            base2->unk_18 |= mask;
            goto found;
        }
    }
    j = -1;
found:
    if (j != -1) {
        p = base + 0x28 + j * 4;
        func_020a43a0(p, arg0, arg1);
        M2C_FIELD(base + j * 2, u16 *, 0)    = arg0;
        M2C_FIELD(base + j * 2, u16 *, 8)    = arg1;
        M2C_FIELD(base + j * 2, u16 *, 0x10) = 0x7F;
        if (((Unk1 *) data_0214a2c4)->unk_1c != 0) {
            func_020a1e88(p, 0, 0);
        }
    }
    return j;
}
