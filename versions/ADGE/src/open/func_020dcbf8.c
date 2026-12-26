#define M2C_SELF_func_0206cbc4
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
    u8 unk_18[0x30];
    s32 unk_48;
    u16 unk_4c;
    u8 unk_4e[0x2];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
} Obj;
extern void func_0206cbc4(u16, s32, s32);
extern void func_020f0ca4(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_020dcbf8(Obj *arg0, s32 arg1) {
    volatile u16 zero;
    s32 v;

    zero = 0;
    func_0206cbc4(zero, (s32) arg0, 0x22c);
    arg0->unk_00 = arg1;
    v                     = 1;
    arg0->unk_04 = 1;
    if (((*(u16 *) 0x4000304 & 0x8000) >> 0xf) != 0) {
        v = 0;
    }
    arg0->unk_14 = v;
    arg0->unk_48 = 0;
    arg0->unk_4c = 0;
    arg0->unk_50 = 0;
    arg0->unk_54 = 0;
    arg0->unk_58 = 0;
    arg0->unk_5c = 0;
    arg0->unk_60 = 0;
    arg0->unk_64 = 1;
    arg0->unk_68 = 0;
    func_020f0ca4((s32) arg0 + 0x6c, 3, 0x17, 0, 0, 0, 1, 2, 2, 10, 10);
    func_020f0ca4((s32) arg0 + 0xa8, 1, 0x17, 0, 0, 0, 1, 2, 2, 10, 10);
    func_020f0ca4((s32) arg0 + 0xe4, 3, 0x1c, 0, 0, 0, 1, 2, 2, 10, 10);
    func_020f0ca4((s32) arg0 + 0x120, 1, 0x1c, 0, 0, 0, 1, 2, 2, 10, 10);
    func_020f0ca4((s32) arg0 + 0x15c, 1, 0x1e, 0, 0, 0, 1, 2, 2, 10, 10);
}
