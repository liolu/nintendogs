/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov005_02162b48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s32 *unk_18;
    u8 unk_1c[0x4];
    int unk_20;
    int unk_24;
    int unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0xc];
    int unk_54;
} Obj;

extern u8 *data_ov005_02165fa0;
extern int func_01ffdb08(int a);
extern int func_02027418(int a);
extern void func_020271a8(int a, int *b, int c);
extern u32 func_02028120(int a);

void func_ov005_02160be8(u8 *param_1) {
    int iVar3;
    int a9;
    int a10;
    int a11;
    Obj *pp;
    int aiStack_48[12];
    int iVar4;
    u32 uVar5;
    s32 t3;
    s32 pv3;
    s32 sm;
    u8 **gp;

    gp    = &data_ov005_02165fa0;
    pp    = (Obj *) param_1;
    iVar3 = func_01ffdb08((int) *(s16 *) *gp);
    iVar4 = func_02027418(iVar3);
    if (iVar4 == 2) {
        func_020271a8(iVar3, aiStack_48, 0x1c);
    } else {
        func_020271a8(iVar3, aiStack_48, 0x1b);
    }
    a10                  = aiStack_48[10];
    a9                   = aiStack_48[9];
    a11                  = aiStack_48[11];
    uVar5                = func_02028120(iVar3);
    t3                   = ((s32) ((((s64) (s32) uVar5) * (s64) 0x333 + 0x800) >> 12));
    pp->unk_20 = a9 + *(int *) ((*pp->unk_18) + 4);
    pp->unk_24 = a10 + *(int *) ((*pp->unk_18) + 8);
    sm                   = a11 + t3;
    pv3                  = *(int *) ((*pp->unk_18) + 0xc);
    pp->unk_28 = sm + pv3;
    uVar5                = func_02028120(iVar3);
    pp->unk_44 = ((s32) ((((s64) (s32) uVar5) * (s64) 0x3ae + 0x800) >> 12));
    pp->unk_54 = (int) ((Unk1 *) data_ov005_02165fa0)->unk_08;
}
