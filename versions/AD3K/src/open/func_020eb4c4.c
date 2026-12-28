#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020eb5b0(void *);
void func_020c9c9c(void *);
void func_020c9bb0(void *, s32, s32, s32, s32, s32, s32);
s32 func_020c922c(u16, s32);
void func_020c73c8(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020eb7ac(void);
void func_020eb744(void);
void func_020eb700(void);
void func_020eb6fc(void);
M2C_UNK func_0210a1b4(void);
s32 func_02081514(s32);
s32 func_0208151c(s32);
void func_02078060(s32, s32, s32, s32);
void func_020c70b4(s32);
void func_020ebac8(s32);
void func_020eb4c4(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020eb5b0(arg0);
            break;
        case 2:
            func_020c9c9c(arg0);
            break;
        case 3:
            func_020c9bb0(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020c73c8(arg0, arg0->unk_f8, 0, 0, func_020c922c(arg0->unk_a0, arg0->unk_f8), &func_020eb7ac, &func_020eb744,
                          0, &func_020eb700, &func_020eb6fc);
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
