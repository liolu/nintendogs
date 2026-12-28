#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020d821c(void *);
void func_0211272c(void *);
void func_02112640(void *, s32, s32, s32, s32, s32, s32);
s32 func_02111cbc(u16, s32);
void func_0210fe58(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020d8418(void);
void func_020d83b0(void);
void func_020d836c(void);
void func_020d8368(void);
M2C_UNK func_020afd88(void);
s32 func_020894a0(s32);
s32 func_020894a8(s32);
void func_0207d0e0(s32, s32, s32, s32);
void func_0210fdc8(s32);
void func_020d8734(s32);
void func_020d8130(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020d821c(arg0);
            break;
        case 2:
            func_0211272c(arg0);
            break;
        case 3:
            func_02112640(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_0210fe58(arg0, arg0->unk_f8, 0, 0, func_02111cbc(arg0->unk_a0, arg0->unk_f8), &func_020d8418, &func_020d83b0,
                          0, &func_020d836c, &func_020d8368);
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
