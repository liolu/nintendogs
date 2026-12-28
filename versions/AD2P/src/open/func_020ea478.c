#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020ea564(void *);
void func_020c8c40(void *);
void func_020c8b54(void *, s32, s32, s32, s32, s32, s32);
s32 func_020c81d0(u16, s32);
void func_020c636c(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020ea760(void);
void func_020ea6f8(void);
void func_020ea6b4(void);
void func_020ea6b0(void);
M2C_UNK func_021094d4(void);
s32 func_0208622c(s32);
s32 func_02086234(s32);
void func_0207cfb8(s32, s32, s32, s32);
void func_020c6058(s32);
void func_020eaa7c(s32);
void func_020ea478(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020ea564(arg0);
            break;
        case 2:
            func_020c8c40(arg0);
            break;
        case 3:
            func_020c8b54(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020c636c(arg0, arg0->unk_f8, 0, 0, func_020c81d0(arg0->unk_a0, arg0->unk_f8), &func_020ea760, &func_020ea6f8,
                          0, &func_020ea6b4, &func_020ea6b0);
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
