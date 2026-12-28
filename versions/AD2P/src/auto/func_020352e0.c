/* compiler: 1.2/base */
/* func_02035600 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x1b4];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x6a0];
    s32 unk_94c;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u32 data_021592a8;
extern u16 data_021267f4[];
extern s16 func_02068868(u32 a, u32 b);
extern void func_ov003_0218e4f0(u8 *p);
extern void func_ov003_0219a4f0(u8 *p, s32 f);

void func_020352e0(Obj *param_1) {
    T12 loc;
    s32 iVar3;
    s32 k;
    s16 sVar2;
    s32 f;

    loc              = *(T12 *) (*(u8 **) (*(u8 **) &data_021592a8 + 0x1c) + 72);
    sVar2            = func_02068868(loc.w[0], loc.w[2]);
    k                = sVar2 >> 4;
    param_1->unk_2a0 = param_1->unk_2a0 + ((s16 *) data_021267f4)[k * 2] * 12;
    param_1->unk_2a8 = param_1->unk_2a8 + ((s16 *) data_021267f4)[k * 2 + 1] * 12;
    iVar3            = param_1->unk_ea;
    if (iVar3 >= 0x35e && iVar3 <= 0x37b) {
        func_ov003_0218e4f0((u8 *) param_1);
        return;
    }
    if (iVar3 >= 0x386 && iVar3 <= 0x39b) {
        func_ov003_0218e4f0((u8 *) param_1);
        return;
    }
    if (iVar3 < 0x413) {
        return;
    }
    if (iVar3 > 0x41c) {
        return;
    }
    f = param_1->unk_94c;
    if (f == 0) {
        return;
    }
    func_ov003_0219a4f0((u8 *) param_1, f);
}
