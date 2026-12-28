#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s16 unk_08;
    u8 unk_0a[0x6];
    s32 unk_10;
} Obj;
extern void func_020a10e0();
void func_021003ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_02096924(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_020a0e54(s32 arg0, s32 arg1) {
    u8 sp0[0x9C];

    ((Obj *) sp0)->unk_08 = arg0;
    ((Obj *) sp0)->unk_00 = 2;
    ((Obj *) sp0)->unk_10 = arg1;
    func_020a10e0((s32) sp0);
}
