/* compiler: 1.2/base */
/* func_ov003_021952fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026348(int p);
extern int func_02035344(int p, int a);
extern void func_020266e8(int p);
extern void func_0202614c(int p);
extern int func_020360cc(int p);
extern int func_021091a4(int p);
extern void func_02037050(int p, u32 a);
extern int func_0203527c(int p);
extern void func_ov003_02193f04(int p, int a);

void func_ov003_0219126c(Obj *param_1) {
    Unk1 *iVar2;
    int bVar1;
    u32 uVar6;

    if (param_1->unk_a0 == 0) {
        func_02026348((int) param_1);
        uVar6 = 0x100;
    } else {
        iVar2 = (Unk1 *) (func_02035344((int) param_1, 19));
        if ((int) iVar2 != 0) {
            func_0202614c((int) param_1);
            uVar6 = 0x112;
        } else {
            func_020266e8((int) param_1);
            uVar6 = 0x100;
        }
    }
    iVar2 = (Unk1 *) (func_020360cc((int) param_1));
    if ((int) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 53 && func_021091a4((int) iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) ((int) param_1 + 620) = *(T3 *) ((int) iVar2 + 188);
            *(T3 *) ((int) param_1 + 632) = *(T3 *) ((int) param_1 + 620);
            *(T3 *) ((int) param_1 + 948) = *(T3 *) ((int) param_1 + 620);
            func_02037050((int) param_1, uVar6);
        }
    }
    iVar2 = (Unk1 *) (func_0203527c((int) param_1));
    func_ov003_02193f04((int) param_1, (int) iVar2);
}
