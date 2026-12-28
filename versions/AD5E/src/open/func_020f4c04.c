#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020f4cf0(void *);
void func_020b27dc(void *);
void func_020b26f0(void *, s32, s32, s32, s32, s32, s32);
s32 func_020b1d6c(u16, s32);
void func_020aff08(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020f4eec(void);
void func_020f4e84(void);
void func_020f4e40(void);
void func_020f4e3c(void);
M2C_UNK func_02113664(void);
s32 func_02085d28(s32);
s32 func_02085d30(s32);
void func_0207ca98(s32, s32, s32, s32);
void func_020afbf4(s32);
void func_020f5208(s32);
void func_020f4c04(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020f4cf0(arg0);
            break;
        case 2:
            func_020b27dc(arg0);
            break;
        case 3:
            func_020b26f0(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020aff08(arg0, arg0->unk_f8, 0, 0, func_020b1d6c(arg0->unk_a0, arg0->unk_f8), &func_020f4eec, &func_020f4e84,
                          0, &func_020f4e40, &func_020f4e3c);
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
