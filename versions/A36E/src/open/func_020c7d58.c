#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020c7e44(void *);
void func_0210fe44(void *);
void func_0210fd58(void *, s32, s32, s32, s32, s32, s32);
s32 func_0210f3d4(u16, s32);
void func_0210d570(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020c8040(void);
void func_020c7fd8(void);
void func_020c7f94(void);
void func_020c7f90(void);
M2C_UNK func_020e5e50(void);
s32 func_020855f8(s32);
s32 func_02085600(s32);
void func_0207c234(s32, s32, s32, s32);
void func_0210d25c(s32);
void func_020c835c(s32);
void func_020c7d58(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020c7e44(arg0);
            break;
        case 2:
            func_0210fe44(arg0);
            break;
        case 3:
            func_0210fd58(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_0210d570(arg0, arg0->unk_f8, 0, 0, func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_020c8040, &func_020c7fd8,
                          0, &func_020c7f94, &func_020c7f90);
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}
