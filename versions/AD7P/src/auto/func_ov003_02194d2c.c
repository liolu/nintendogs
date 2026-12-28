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

extern int func_020263c8(int p);
extern int func_020357e0(int p, int a);
extern void func_020261cc(int p);
extern int func_0203580c(int p, int a);
extern u32 func_02028194(int p);
extern int func_0203653c(int p);
extern int func_020c2240(int p);
extern void func_020374c0(int p, int a);
extern int func_020356ec(int p);
extern void func_ov003_02197eb4(int p, int a);

void func_ov003_02194d2c(Obj *param_1) {
    Unk1 *iVar2;
    int bVar1;
    u32 uVar3;
    int iVar4;

    if (param_1->unk_a0 == 0) {
        func_020263c8((int) param_1);
    } else {
        iVar2 = (Unk1 *) (func_020357e0((int) param_1, 0x15));
        if ((int) iVar2 != 0) {
            func_020261cc((int) param_1);
        }
    }
    iVar2 = (Unk1 *) (func_0203580c((int) param_1, 0x18));
    if ((int) iVar2 != 0) {
        uVar3            = func_02028194((int) param_1);
        param_1->unk_25c = ((u32) ((s32) (((s64) (s32) uVar3 * (s64) (s32) (-80) + 0x800) >> 12)));
        param_1->unk_264 = 0 - (param_1->unk_25c << 4);
    }
    iVar2 = (Unk1 *) (func_0203653c((int) param_1));
    if ((int) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && func_020c2240((int) iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) ((int) param_1 + 0x26c) = *(T3 *) ((int) iVar2 + 0xbc);
            *(T3 *) ((int) param_1 + 0x278) = *(T3 *) ((int) param_1 + 0x26c);
            *(T3 *) ((int) param_1 + 0x3b4) = *(T3 *) ((int) param_1 + 0x26c);
            func_020374c0((int) param_1, 0x100);
        }
    }
    iVar4 = func_020356ec((int) param_1);
    func_ov003_02197eb4((int) param_1, iVar4);
}
