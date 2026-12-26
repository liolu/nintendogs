/* compiler: 1.2/base */
/* func_ov005_02166b80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 data_ov005_02165f80;
extern s32 data_ov005_02165f84;
extern u8 *data_0215a064;
extern s32 data_ov005_02165f7c;

extern void func_02044980(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern void func_02027658(s32 a, s32 *b);
extern s32 func_02067cbc(s32 *a, s32 *b);
extern void func_020b2748(u8 *p, s32 v);
extern void func_ov005_02164d60(u8 *p);
extern void func_ov005_02164f14(u8 *p);

void func_ov005_02164c20(u8 *param_1) {
    s32 unaff_r4;
    s32 iVar3;
    s32 iVar4;
    u8 *psVar5;
    s32 iStack_28[3];
    s32 aiStack_1c[3];

    if (*(s16 *) (param_1 + 0x90) == 0) {
        return;
    }
    if (*(s16 *) (param_1 + 0x90) == 2) {
        goto A;
    }
    if (*(s16 *) (param_1 + 0x90) == 3) {
        goto B;
    }
    return;
A:
    psVar5 = *(u8 **) (param_1 + 0x214);
    func_02044980(*(s16 *) (param_1 + 0x9c));
    iVar3 = func_01ffdb08(*(s16 *) psVar5);
    iVar4 = func_01ffdb08(*(s16 *) (*(u8 **) (param_1 + 0x214)));
    if (*(s16 *) (param_1 + 0x94) == 63) {
        unaff_r4 = data_ov005_02165f80;
    } else if (*(s16 *) (param_1 + 0x94) == 62) {
        unaff_r4 = data_ov005_02165f84;
    }
    iVar4                      = func_02028120(iVar4);
    *(s32 *) (param_1 + 0x120) = ((s32) (((s64) (unaff_r4) * (s64) (iVar4) + 0x800) >> 12));
    func_02027658(iVar3, aiStack_1c);
    *(T3 *) iStack_28 = *(T3 *) (*(u8 **) (data_0215a064 + 0x1c) + 0x30);
    iVar4             = func_02067cbc(iStack_28, aiStack_1c);
    iVar3             = func_02028120(iVar3);
    iVar4             = iVar4 - ((s32) (((s64) (data_ov005_02165f7c) * (s64) (iVar3) + 0x800) >> 12));
    func_020b2748(param_1, iVar4);
    func_ov005_02164f14(param_1);
    return;
B:
    func_ov005_02164d60(param_1);
}
