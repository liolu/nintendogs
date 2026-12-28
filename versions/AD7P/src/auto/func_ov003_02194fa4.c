/* compiler: 1.2/base */
/* func_ov003_02195084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
} T12;

extern void func_020260c8(u8 *p);
extern s32 func_020357e0(u8 *p, u32 v);
extern void func_02025fbc(u8 *p);
extern s32 func_0203580c(u8 *p, u32 v);
extern s32 func_02028194(u8 *p);
extern u8 *func_0203653c(u8 *p);
extern s32 func_020c2240(u8 *p);
extern void func_020374c0(u8 *p, u32 v);
extern s32 func_020356ec(u8 *p);
extern void func_ov003_02197eb4(u8 *p, s32 v);

void func_ov003_02194fa4(Obj *param_1) {
    s32 bVar1;
    Unk1 *iVar2;
    s32 iVar4;
    if (param_1->unk_a0 == 0) {
        func_020260c8((u8 *) param_1);
    } else {
        iVar2 = (Unk1 *) (func_020357e0((u8 *) param_1, 8));
        if ((s32) iVar2 != 0) {
            func_02025fbc((u8 *) param_1);
        }
    }
    iVar2 = (Unk1 *) (func_0203580c((u8 *) param_1, 10));
    if ((s32) iVar2 != 0) {
        param_1->unk_25c = ((s32) (((s64) (func_02028194((u8 *) param_1)) * (-65) + 0x800) >> 12));
        param_1->unk_264 = param_1->unk_25c * -17;
    }
    iVar2 = (Unk1 *) ((s32) func_0203653c((u8 *) param_1));
    if ((s32) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && (iVar4 = func_020c2240((u8 *) (s32) iVar2), iVar4 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (bVar1 == 0) {
            *(T12 *) ((u8 *) param_1 + 0x26c) = *(T12 *) ((s32) iVar2 + 0xbc);
            *(T12 *) ((u8 *) param_1 + 0x278) = *(T12 *) ((u8 *) param_1 + 0x26c);
            *(T12 *) ((u8 *) param_1 + 0x3b4) = *(T12 *) ((u8 *) param_1 + 0x26c);
            func_020374c0((u8 *) param_1, 0x100);
        }
    }
    iVar2 = (Unk1 *) (func_020356ec((u8 *) param_1));
    func_ov003_02197eb4((u8 *) param_1, (s32) iVar2);
}
