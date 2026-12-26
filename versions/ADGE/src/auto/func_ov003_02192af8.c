/* compiler: 1.2/base */
/* func_ov003_02194a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026348(u8 *p);
extern s32 func_02035450(u8 *p, u32 n);
extern void func_0202614c(u8 *p);
extern s32 func_0203547c(u8 *p, u32 n);
extern s32 func_02028114(u8 *p);
extern void *func_020361ac(u8 *p);
extern s32 func_020abb3c(void *p);
extern void func_02037130(u8 *p, u32 n);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 v);

void func_ov003_02192af8(Obj *param_1) {
    BOOL bVar1;
    s32 iVar2;
    s32 uVar3;
    s32 iVar4;
    Unk1 *q;

    if (param_1->unk_a0 == 0) {
        func_02026348((u8 *) param_1);
    } else {
        iVar2 = func_02035450((u8 *) param_1, 9);
        if (iVar2 != 0) {
            func_0202614c((u8 *) param_1);
        }
    }
    iVar2 = func_0203547c((u8 *) param_1, 11);
    if (iVar2 != 0) {
        uVar3                      = func_02028114((u8 *) param_1);
        param_1->unk_25c = ((s32) ((((s64) uVar3 * (s64) (-66)) + 0x800) >> 12));
        param_1->unk_264 = param_1->unk_25c * -21;
    }
    q = (Unk1 *) (func_020361ac((u8 *) param_1));
    if ((u8 *) q != 0) {
        if (q->unk_90 == 0 || q->unk_90 == 2) {
            bVar1 = TRUE;
        } else if (q->unk_94 == 53 && (iVar4 = func_020abb3c((u8 *) q), iVar4 == 0)) {
            bVar1 = TRUE;
        } else {
            bVar1 = FALSE;
        }
        if (!bVar1) {
            T3 tmp;
            tmp                       = *(T3 *) ((u8 *) q + 0xbc);
            *(T3 *) ((u8 *) param_1 + 0x26c) = tmp;
            *(T3 *) ((u8 *) param_1 + 0x278) = *(T3 *) ((u8 *) param_1 + 0x26c);
            *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
            func_02037130((u8 *) param_1, 256);
        }
    }
    iVar2 = func_0203535c((u8 *) param_1);
    func_ov003_02196034((u8 *) param_1, iVar2);
}
