/* compiler: 1.2/base */
/* func_ov003_02194b94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x1bb];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026358(u8 *p);
extern s32 func_02035770(u8 *p, s32 a);
extern void func_0202615c(u8 *p);
extern s32 func_0203579c(u8 *p, s32 a);
extern s32 func_02028124(u8 *p);
extern u8 *func_020364cc(u8 *p);
extern s32 func_020c1fa0(u8 *p);
extern void func_02037450(u8 *p, s32 a);
extern s32 func_0203567c(u8 *p);
extern void func_ov003_02197df4(u8 *p, s32 a);

void func_ov003_021949f4(Obj *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 uVar3;
    Unk1 *q;

    if (param_1->unk_a0 == 0) {
        func_02026358((u8 *) param_1);
    } else {
        iVar2 = func_02035770((u8 *) param_1, 8);
        if (iVar2 != 0) {
            func_0202615c((u8 *) param_1);
        }
    }
    iVar2 = func_0203579c((u8 *) param_1, 10);
    if (iVar2 != 0) {
        uVar3            = func_02028124((u8 *) param_1);
        param_1->unk_25c = ((s32) (((s64) uVar3 * (-64) + 0x800) >> 12));
        param_1->unk_264 = param_1->unk_25c * -16;
    }
    q = (Unk1 *) (func_020364cc((u8 *) param_1));
    if ((u8 *) q != 0) {
        if (q->unk_90 == 0 || q->unk_90 == 2) {
            bVar1 = 1;
        } else if (q->unk_94 == 0x35 && func_020c1fa0((u8 *) q) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) ((u8 *) q + 0xbc);
            *(T3 *) ((u8 *) param_1 + 0x278) = *(T3 *) ((u8 *) param_1 + 0x26c);
            *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
            func_02037450((u8 *) param_1, 0x100);
        }
    }
    func_ov003_02197df4((u8 *) param_1, func_0203567c((u8 *) param_1));
}
