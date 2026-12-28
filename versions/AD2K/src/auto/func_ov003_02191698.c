/* compiler: 1.2/base */
/* func_ov003_021935f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1c];
    u8 unk_a5;
    u8 unk_a6[0x3c2];
    s32 unk_468;
    s32 unk_46c;
} Obj;

typedef struct {
    u32 w[5];
} T5;

s32 func_02031648(u8 *p);
void func_020226ac(s32 a, s32 *b);
void func_02022760(s32 a, s32 *b);
s32 func_02023200(s32 a);
void func_01ffdde8(s32 a, s32 *b, s32 *c, s32 *d);
void func_020344fc(u8 *p);
void func_02032520(u8 *p, s32 a);
s32 func_0201dee4(u8 *p, s32 a);
void func_020245d4(u8 *p);
void func_02033208(u8 *p, s32 a);
void func_0203d5b4(s32 a);
void func_0202ad90(u8 *p);

void func_ov003_02191698(Obj *param_1) {
    Unk1 *iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 x;
    s32 y;
    s32 local_30[3];
    T5 local_24;

    iVar2 = (Unk1 *) (func_02031648((u8 *) param_1));
    if ((s32) iVar2 != 0) {
        func_020226ac((s32) iVar2, (s32 *) ((u8 *) param_1 + 620));
        func_02022760((s32) iVar2, local_30);
        iVar3 = func_02023200((s32) iVar2);
        func_01ffdde8(iVar3 * -4, local_30, (s32 *) ((u8 *) param_1 + 620), (s32 *) ((u8 *) param_1 + 620));
        func_020344fc((u8 *) param_1);
        func_02032520((u8 *) param_1, 0x102);
    }
    local_24 = *(T5 *) &data_ov003_0219d6a4;
    bVar1    = func_0201dee4((u8 *) param_1, 0x4e);
    if (bVar1) {
        param_1->unk_468 = param_1->unk_a5;
        param_1->unk_46c = 180 - param_1->unk_a5 * 30;
        func_020245d4((u8 *) param_1);
    }
    func_02033208((u8 *) param_1, ((s32 *) &local_24)[param_1->unk_468]);
    if ((s32) iVar2 == 0) {
        goto nocase;
    }
    x = iVar2->unk_ea;
    if (x < 0x439) {
        goto z1;
    }
    if (x <= 0x43b) {
        bVar1 = 1;
        goto t1;
    }
z1:
    bVar1 = 0;
t1:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto out;
    }
    if (x < 0x318) {
        goto zero;
    }
    if (x > 0x33b) {
        goto zero;
    }
    y = iVar2->unk_ee;
    if (y < 0x439) {
        goto z2;
    }
    if (y <= 0x43b) {
        bVar1 = 1;
        goto t2;
    }
z2:
    bVar1 = 0;
t2:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto out;
    }
zero:
    bVar1 = 0;
out:
    if (bVar1 != 0) {
        return;
    }
nocase:
    func_0203d5b4(param_1->unk_88);
    bVar1 = func_0201dee4((u8 *) param_1, 0x4e);
    if (bVar1) {
        func_020245d4((u8 *) param_1);
    }
    func_0202ad90((u8 *) param_1);
}
