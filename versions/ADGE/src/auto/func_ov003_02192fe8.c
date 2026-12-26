/* compiler: 1.2/base */
/* func_ov003_02194f48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026048(u8 *p);
extern s32 func_02035450(u8 *p, u32 n);
extern void func_02025f3c(u8 *p);
extern s32 func_0203547c(u8 *p, u32 n);
extern u32 func_02028114(u8 *p);
extern s32 func_020361ac(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern void func_02037130(u8 *p, u32 n);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 n);

void func_ov003_02192fe8(Obj *param_1) {
    s32 bVar1;
    Unk1 *iVar2;
    s32 iVar4;
    T12 t;
    if (param_1->unk_a0 == 0) {
        func_02026048((u8 *) param_1);
    } else {
        iVar2 = (Unk1 *) (func_02035450((u8 *) param_1, 8));
        if ((s32) iVar2 != 0) {
            func_02025f3c((u8 *) param_1);
        }
    }
    iVar2 = (Unk1 *) (func_0203547c((u8 *) param_1, 10));
    if ((s32) iVar2 != 0) {
        iVar4                      = func_02028114((u8 *) param_1);
        param_1->unk_25c = ((s32) (((s64) iVar4 * (-64) + 0x800) >> 12));
        param_1->unk_264 = param_1->unk_25c * -16;
    }
    iVar2 = (Unk1 *) (func_020361ac((u8 *) param_1));
    if ((s32) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 53 && func_020abb3c((u8 *) (s32) iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            t                          = *(T12 *) ((s32) iVar2 + 0xbc);
            *(T12 *) ((u8 *) param_1 + 0x26c) = t;
            *(T12 *) ((u8 *) param_1 + 0x278) = *(T12 *) ((u8 *) param_1 + 0x26c);
            *(T12 *) ((u8 *) param_1 + 0x3b4) = *(T12 *) ((u8 *) param_1 + 0x26c);
            func_02037130((u8 *) param_1, 0x100);
        }
    }
    iVar2 = (Unk1 *) (func_0203535c((u8 *) param_1));
    func_ov003_02196034((u8 *) param_1, (s32) iVar2);
}
