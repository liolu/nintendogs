/* compiler: 1.2/base */
/* func_ov011_0215ccf4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u8 unk_08[0x870];
    s16 unk_878;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    u32 unk_9c;
    s32 unk_a0;
} Obj;

extern u32 data_ov011_0215d184;
extern u32 data_027c0b68;
extern s16 data_02126f98[];

extern s32 func_02044b18(s32 a, s32 b, s32 c);
extern void func_02067a4c(u32 *a, s32 *b, s32 c, s32 d);
extern void func_02067498(void *a, u32 *b, void *c);

void func_ov011_0215cb54(s32 param_1, s32 *param_2, s32 param_3) {
    s32 sum;
    s32 idxA;
    s32 idxB;
    s32 iVar1;
    s32 iVar5;
    u32 uVar6;
    Obj *gp;
    Unk1 *p3;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;
    s32 loc[6];
    u32 a80[12];
    u32 a50[12];
    s32 t3;
    s32 t4;
    s32 t5;
    s32 t6;
    s32 t7;
    s32 t8;

    iVar2  = param_2[11];
    iVar3  = param_2[10];
    iVar4  = param_2[9];
    t5     = param_2[5];
    t4     = param_2[4];
    t3     = param_2[3];
    loc[0] = t3;
    loc[1] = t4;
    loc[2] = t5;
    t8     = ((vu32 *) param_2)[8];
    t7     = ((u32 *) param_2)[7];
    t6     = ((u32 *) param_2)[6];
    loc[5] = t8;
    loc[4] = t7;
    loc[3] = t6;

    p3    = (Unk1 *) (*(u8 **) &data_ov011_0215d184);
    gp    = (Obj *) (*(u8 **) &data_027c0b68);
    uVar6 = (u16) (gp->unk_9c);
    iVar1 = func_02044b18(*(s16 *) (p3->unk_04 + 0x7e), p3->unk_878, param_3);
    iVar5 = gp->unk_a0;
    sum   = (u16) (iVar5 + iVar1);
    if (param_3 == 0) {
        uVar6 = (u32) ((s32) (uVar6 << 16) >> 1) >> 16;
    }
    idxA = (s32) uVar6 >> 4;
    func_02067a4c(a80, &loc[0], data_02126f98[idxA * 2], data_02126f98[idxA * 2 + 1]);
    idxB = sum >> 4;
    func_02067a4c(a50, &loc[3], data_02126f98[idxB * 2], data_02126f98[idxB * 2 + 1]);
    func_02067498(param_2, a50, param_2);
    func_02067498(param_2, a80, param_2);
    param_2[9]  = iVar4;
    param_2[10] = iVar3;
    param_2[11] = iVar2;
}
