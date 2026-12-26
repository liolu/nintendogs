/* compiler: 1.2/base */
/* func_ov003_02194e0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u32 unk_25c;
    u8 unk_260[0x4];
    u32 unk_264;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern int func_02026348(int p);
extern int func_02035450(int p, int a);
extern void func_0202614c(int p);
extern int func_0203547c(int p, int a);
extern u32 func_02028114(int p);
extern int func_020361ac(int p);
extern int func_020abb3c(int p);
extern void func_02037130(int p, int a);
extern int func_0203535c(int p);
extern void func_ov003_02196034(int p, int a);

void func_ov003_02192eac(Obj *param_1) {
    Unk1 *iVar2;
    int bVar1;
    u32 uVar3;
    int iVar4;

    if (param_1->unk_a0 == 0) {
        func_02026348((int) param_1);
    } else {
        iVar2 = (Unk1 *) (func_02035450((int) param_1, 0x15));
        if ((int) iVar2 != 0) {
            func_0202614c((int) param_1);
        }
    }
    iVar2 = (Unk1 *) (func_0203547c((int) param_1, 0x18));
    if ((int) iVar2 != 0) {
        uVar3                      = func_02028114((int) param_1);
        param_1->unk_25c = ((u32) ((s32) (((s64) (s32) uVar3 * (s64) (s32) (-80) + 0x800) >> 12)));
        param_1->unk_264 = 0 - (param_1->unk_25c << 4);
    }
    iVar2 = (Unk1 *) (func_020361ac((int) param_1));
    if ((int) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && func_020abb3c((int) iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) ((int) param_1 + 0x26c) = *(T3 *) ((int) iVar2 + 0xbc);
            *(T3 *) ((int) param_1 + 0x278) = *(T3 *) ((int) param_1 + 0x26c);
            *(T3 *) ((int) param_1 + 0x3b4) = *(T3 *) ((int) param_1 + 0x26c);
            func_02037130((int) param_1, 0x100);
        }
    }
    iVar4 = func_0203535c((int) param_1);
    func_ov003_02196034((int) param_1, iVar4);
}
