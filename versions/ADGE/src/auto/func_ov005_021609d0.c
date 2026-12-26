/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov005_02162930 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    s32 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s16 unk_08;
} Obj;

extern u8 *data_ov005_02165fa0;
extern s32 func_01ffdb08(s32);
extern void func_020271a8(s32, s32 *, s32);
extern u32 func_02028120(s32);

void func_ov005_021609d0(u8 *p) {
    s32 iVar3;
    s32 a9;
    s32 a10;
    s32 a11;
    Unk1 *pp;
    s32 arr[12];
    u32 uVar4;
    u32 uVar5;
    s32 t3;
    s32 pv3;
    s32 sm;
    u8 **gp;

    gp    = &data_ov005_02165fa0;
    pp    = (Unk1 *) p;
    iVar3 = func_01ffdb08((s32) * (s16 *) *gp);
    if (((Obj *) data_ov005_02165fa0)->unk_04 != 0) {
        func_020271a8(iVar3, arr, 3);
    } else {
        func_020271a8(iVar3, arr, 7);
    }
    a10                  = arr[10];
    a9                   = arr[9];
    a11                  = arr[11];
    uVar4                = func_02028120(iVar3);
    t3                   = ((s32) ((((s64) (s32) uVar4) * (s64) 0x4cd + 0x800) >> 12));
    pp->unk_20 = a9 + *(s32 *) ((*pp->unk_18) + 4);
    pp->unk_24 = a10 + *(s32 *) ((*pp->unk_18) + 8);
    sm                   = a11 + t3;
    pv3                  = *(s32 *) ((*pp->unk_18) + 0xc);
    pp->unk_28 = sm + pv3;
    uVar5                = func_02028120(iVar3);
    pp->unk_44 = ((s32) ((((s64) (s32) uVar5) * (s64) 0x5ec + 0x800) >> 12));
    pp->unk_54 = ((Obj *) data_ov005_02165fa0)->unk_08;
}
