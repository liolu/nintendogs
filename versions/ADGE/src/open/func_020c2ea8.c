#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x10];
    u8 unk_2c;
    u8 unk_2d[0x3];
    s32 unk_30;
    s32 unk_34;
    u16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    s16 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
extern void *data_0215a048;
void func_020b2d2c(void *, s32, s32, s32);
void func_020c2fec(void *, s32);
void func_020c2ea8(Unk1 *arg0) {
    s32 newMode;
    s32 step;

    step = (((Obj *) data_0215a048)->unk_06 != 0x12) ? 0x19A : 0xCD;
    switch (arg0->unk_2c) {
        case 1:
            arg0->unk_38 = arg0->unk_38 + 8;
            func_020b2d2c((void *) ((s32) arg0 + 4), arg0->unk_34, arg0->unk_38,
                          arg0->unk_3c);
            break;
        case 0:
            arg0->unk_38 = arg0->unk_38 - 8;
            func_020b2d2c((void *) ((s32) arg0 + 4), arg0->unk_34, arg0->unk_38,
                          arg0->unk_3c);
            break;
        case 2:
            arg0->unk_34 = arg0->unk_34 + step;
            func_020b2d2c((void *) ((s32) arg0 + 4), arg0->unk_34, arg0->unk_38,
                          arg0->unk_3c);
            arg0->unk_18 = arg0->unk_18 + 0x14000;
            break;
    }
    arg0->unk_40 = arg0->unk_40 - 1;
    if (arg0->unk_40 < 0) {
        switch (arg0->unk_2c) {
            case 2:
                newMode = arg0->unk_30 != 0;
                break;
            case 1:
                arg0->unk_30 = 0;
                newMode                      = 2;
                break;
            case 0:
                arg0->unk_30 = 1;
                newMode                      = 2;
                break;
        }
        func_020c2fec((void *) (s32) arg0, newMode);
    }
}
