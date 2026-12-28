#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u8 unk_1e[0x2];
    s32 unk_20;
    s32 unk_24;
} Obj;
s32 func_02112cbc(s32, u16);
void func_02112668(s32, u16, s32);
void func_020fbf8c(s32, s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
void func_020fc0e0(Obj *arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4, s32 arg5, s32 arg6, u16 arg7) {
    s32 i;
    s32 v;

    arg0->unk_00 = arg1;
    arg0->unk_18 = arg3;
    arg0->unk_1a = arg4;
    arg0->unk_1c = arg7;
    arg0->unk_20 = arg5;
    arg0->unk_24 = arg6;
#pragma opt_strength_reduction off
    for (i = 0, v = arg2; i < 10; i++, v++) {
        *(u16 *) ((s32) arg0 + i * 2 + 0x4) = func_02112cbc(arg1, v);
        func_02112668(arg1, v, 0);
    }
    func_020fbf8c((s32) arg0, arg5);
}
