/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov005_02162e2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;

extern u8 *data_ov005_02167e20;
extern u32 data_ov005_02167b68[];
extern s32 func_01ffdb08(s32 a);
extern void func_ov005_02163c6c(s32 a, s32 b, s32 *c);
extern void func_020275dc(s32 a, s32 *b);
extern s32 func_020281a0(s32 a);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02082280(u8 *p, s32 *a, s32 *b);
extern u16 func_02028188(s32 a);

/* a18: a17 with iVar4 declared first (pp second, iVar6 last) and the piVar2 deref at the end. The first term has no rounding
   (the target's subs/sbc has no adds #0x800). */
void func_ov005_02162d4c(u8 *param_1) {
    s32 F[25];
    s32 iVar6;
    Obj *pp;
    u8 **gp;
    s32 iVar4;
    s32 uVar5;
    s32 uVar7;
    u16 uVar3;

    gp    = (u8 **) &data_ov005_02167e20;
    pp    = (Obj *) param_1;
    iVar4 = func_01ffdb08(*(s16 *) *gp);
    func_ov005_02163c6c(iVar4, 6, &F[0]);
    func_020275dc(iVar4, &F[9]);
    F[21] = F[15];
    F[22] = F[16];
    F[23] = F[17];
    uVar5 = func_020281a0(iVar4);
    func_01ff832c((s32) ((((s64) 1 - (s64) uVar5) * 2048) >> 12), &F[21], &F[0], &F[3]);
    uVar5 = func_020281a0(iVar4);
    uVar7 = ((s32) ((((s64) uVar5 * (s64) (-6144)) + 0x800) >> 12));
    func_01ff832c(uVar7, &F[21], &F[0], &F[6]);
    uVar5 = func_020281a0(iVar4);
    F[5]  = F[5] + ((s32) ((((s64) uVar5 * (s64) 2048) + 0x800) >> 12));
    uVar5 = func_020281a0(iVar4);
    F[8]  = F[8] + ((s32) ((((s64) uVar5 * (s64) 2048) + 0x800) >> 12));
    func_02082280((u8 *) pp, &F[3], &F[6]);
    iVar6 = func_020281a0(iVar4);
    uVar3 = func_02028188(iVar4);
    {
        s32 tv     = ((s32 *) data_ov005_02167b68)[uVar3];
        pp->unk_44 = ((s32) ((((s64) tv * (s64) iVar6) + 0x800) >> 12));
    }
    pp->unk_54 = *(s16 *) (*(u8 **) &data_ov005_02167e20 + 8);
}
