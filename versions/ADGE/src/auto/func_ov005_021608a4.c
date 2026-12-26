/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov005_02162804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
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
extern s32 func_01ffdb08(s32 a);
extern void func_020271a8(s32 a, s32 *b, s32 c);
extern s32 func_02028120(s32 a);

void func_ov005_021608a4(u8 *param_1) {
    s32 iVar3;
    s32 aiStack_48[12];
    s32 local_24;
    s32 local_20;
    s32 local_1c;
    Unk1 *pp;
    u8 **G;
    s32 uVar4;
    s32 uVar5;

    G     = &data_ov005_02165fa0;
    pp    = (Unk1 *) param_1;
    iVar3 = func_01ffdb08(*(s16 *) (*G));
    if (((Obj *) data_ov005_02165fa0)->unk_04 != 0) {
        func_020271a8(iVar3, aiStack_48, 4);
    } else {
        func_020271a8(iVar3, aiStack_48, 8);
    }
    local_20 = aiStack_48[10];
    local_24 = aiStack_48[9];
    local_1c = aiStack_48[11];
    uVar4    = func_02028120(iVar3);
    {
        s32 t28 = (s32) (((s64) uVar4 * 0x4cd + 0x800) >> 12);
        s32 sm;
        s32 x12;
        pp->unk_20 = local_24 + *(s32 *) (*(u8 **) (pp->unk_18) + 4);
        pp->unk_24 = local_20 + *(s32 *) (*(u8 **) (pp->unk_18) + 8);
        sm                   = local_1c + t28;
        x12                  = *(s32 *) (*(u8 **) (pp->unk_18) + 0xc);
        pp->unk_28 = sm + x12;
    }
    uVar5                = func_02028120(iVar3);
    pp->unk_44 = (s32) (((s64) uVar5 * 0x4cd + 0x800) >> 12);
    pp->unk_54 = ((Obj *) data_ov005_02165fa0)->unk_08;
}
