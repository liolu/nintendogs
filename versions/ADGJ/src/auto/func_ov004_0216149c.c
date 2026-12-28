/* compiler: 1.2/base */
/* func_ov004_0216679c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x60];
    s16 unk_90;
    u8 unk_92[0x16];
    u32 unk_a8;
    u8 unk_ac[0x74];
    u32 unk_120;
    u8 unk_124[0xf0];
    s16 *unk_214;
} Obj;

extern u32 data_ov004_02162a3c;
extern u32 data_ov004_02162a48;
extern u32 data_02156a44;
extern void func_0206cf88(int p);
extern s32 func_02087f20(s32 a);
extern s32 func_01ffda04(s32 a);
extern s32 func_02031a70(s32 a);
extern u32 *func_020bfa38(s32 a, s32 b, s32 *c);

void func_ov004_0216149c(Obj *param_1) {
    s16 v;
    s16 *psVar6;
    s32 iVar3;
    s32 iVar7;
    u32 uVar5;
    u32 *piVar4;

    v = param_1->unk_90;
    if (v == 0) {
        return;
    }
    if (v == 2) {
        goto two;
    }
    if (v == 3) {
        param_1->unk_a8 = 0;
    }
    return;
two:
    psVar6 = param_1->unk_214;
    func_0206cf88((int) param_1);
    *psVar6          = (s16) func_02087f20(-1);
    iVar3            = func_01ffda04(*(s16 *) (u32) param_1->unk_214);
    iVar3            = func_02031a70(iVar3);
    param_1->unk_120 = ((u32) ((s32) (((s64) (s32) data_ov004_02162a3c * (s64) (s32) iVar3 + 0x800) >> 12)));
    iVar3            = func_01ffda04(*psVar6);
    iVar7            = (s32) data_ov004_02162a48;
    iVar3            = func_02031a70(iVar3);
    uVar5            = ((u32) ((s32) (((s64) (s32) iVar3 * (s64) (s32) iVar7 + 0x800) >> 12)));
    param_1->unk_24  = uVar5;
    param_1->unk_28  = uVar5;
    param_1->unk_2c  = uVar5;
    {
        s32 aiStack[3] = {0, 0, 0};
        iVar3          = 0;
        if (data_02156a44 != 0) {
            iVar3 = *(s32 *) data_02156a44;
        }
        piVar4 = func_020bfa38(iVar3, 0x29, aiStack);
    }
    *(u32 **) (psVar6 + 0x10)                  = piVar4;
    *(u32 *) (*(u8 **) (psVar6 + 0x10) + 0x1c) = *(u32 *) (*(u8 **) (psVar6 + 0x10) + 0x1c) | 2;
    psVar6[0xe]                                = 0;
}
