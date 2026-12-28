/* compiler: 1.2/base */
/* func_ov005_02166b80_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x6];
    s16 unk_9c;
    u8 unk_9e[0x82];
    s32 unk_120;
    u8 unk_124[0xf0];
    u8 *unk_214;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0203fd70(s32 a);
extern s32 func_01ffd77c(s32 a);
extern s32 func_02023200(s32 a);
extern void func_02022738(s32 a, s32 *b);
extern s32 func_020630d8(s32 *a, s32 *b);
extern void func_020c9c08(u8 *p, s32 v);
extern void func_ov005_02169bc0(u8 *p);
extern void func_ov005_02169d74(u8 *p);

void func_ov005_02169a80(Obj *param_1) {
    s32 unaff_r4;
    s32 iVar3;
    s32 iVar4;
    u8 *psVar5;
    s32 iStack_28[3];
    s32 aiStack_1c[3];

    if (param_1->unk_90 == 0) {
        return;
    }
    if (param_1->unk_90 == 2) {
        goto A;
    }
    if (param_1->unk_90 == 3) {
        goto B;
    }
    return;
A:
    psVar5 = param_1->unk_214;
    func_0203fd70(param_1->unk_9c);
    iVar3 = func_01ffd77c(*(s16 *) psVar5);
    iVar4 = func_01ffd77c(*(s16 *) (param_1->unk_214));
    if (param_1->unk_94 == 63) {
        unaff_r4 = data_ov005_0216ade0;
    } else if (param_1->unk_94 == 62) {
        unaff_r4 = data_ov005_0216ade4;
    }
    iVar4            = func_02023200(iVar4);
    param_1->unk_120 = ((s32) (((s64) unaff_r4 * (s64) iVar4 + 0x800) >> 12));
    func_02022738(iVar3, aiStack_1c);
    *(T3 *) iStack_28 = *(T3 *) (((Unk1 *) data_0215ca54)->unk_1c + 0x30);
    iVar4             = func_020630d8(iStack_28, aiStack_1c);
    iVar3             = func_02023200(iVar3);
    iVar4             = iVar4 - ((s32) (((s64) data_ov005_0216addc * (s64) iVar3 + 0x800) >> 12));
    func_020c9c08((u8 *) param_1, iVar4);
    func_ov005_02169d74((u8 *) param_1);
    return;
B:
    func_ov005_02169bc0((u8 *) param_1);
}
