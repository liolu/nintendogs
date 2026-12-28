#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020ea7f4(void *);
void func_020c8ee0(void *);
void func_020c8df4(void *, s32, s32, s32, s32, s32, s32);
s32 func_020c8470(u16, s32);
void func_020c660c(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020ea9f0(void);
void func_020ea988(void);
void func_020ea944(void);
void func_020ea940(void);
M2C_UNK func_02109760(void);
s32 func_0208644c(s32);
s32 func_02086454(s32);
void func_0207d000(s32, s32, s32, s32);
void func_020c62f8(s32);
void func_020ead0c(s32);
void func_020ea708(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020ea7f4(arg0);
            break;
        case 2:
            func_020c8ee0(arg0);
            break;
        case 3:
            func_020c8df4(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020c660c(arg0, arg0->unk_f8, 0, 0, func_020c8470(arg0->unk_a0, arg0->unk_f8), &func_020ea9f0, &func_020ea988,
                          0, &func_020ea944, &func_020ea940);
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
