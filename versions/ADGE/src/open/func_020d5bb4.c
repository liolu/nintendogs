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
s32 func_020ec050(s32, u16);
void func_020eb9fc(s32, u16, s32);
void func_020d5a60(s32, s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020fdc5c(s32 arg0);
void func_020fd470(void *arg0);
void func_020fdb30(void);
void func_020fe4cc(void);
void func_020d5bb4(Obj *arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4, s32 arg5, s32 arg6, u16 arg7) {
    s32 i;
    s32 v;

    arg0->unk_00  = arg1;
    arg0->unk_18 = arg3;
    arg0->unk_1a = arg4;
    arg0->unk_1c = arg7;
    arg0->unk_20 = arg5;
    arg0->unk_24 = arg6;
#pragma opt_strength_reduction off
    for (i = 0, v = arg2; i < 10; i++, v++) {
        *(u16 *) ((s32) arg0 + i * 2 + 0x4) = func_020ec050(arg1, v);
        func_020eb9fc(arg1, v, 0);
    }
    func_020d5a60((s32) arg0, arg5);
}
