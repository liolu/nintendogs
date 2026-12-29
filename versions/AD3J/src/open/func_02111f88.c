#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_02112074(void *);
void func_02077ec4(void *);
void func_02077dd8(void *, s32, s32, s32, s32, s32, s32);
s32 func_02077454(u16, s32);
void func_020755f0(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_02112270(void);
void func_02112208(void);
void func_021121c4(void);
void func_021121c0(void);
M2C_UNK func_020ea3c8(void);
s32 func_020c44c4(s32);
s32 func_020c44cc(s32);
void func_020acd54(s32, s32, s32, s32);
void func_02075560(s32);
void func_0211258c(s32);
void func_02111f88(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_02112074(arg0);
            break;
        case 2:
            func_02077ec4(arg0);
            break;
        case 3:
            func_02077dd8(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020755f0(arg0, arg0->unk_f8, 0, 0, func_02077454(arg0->unk_a0, arg0->unk_f8), &func_02112270, &func_02112208,
                          0, &func_021121c4, &func_021121c0);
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
