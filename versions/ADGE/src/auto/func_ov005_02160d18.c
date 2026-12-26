/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov005_02162c78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    u32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;

extern u32 data_ov005_02165fa0;
extern s32 func_01ffdb08(s32 a);
extern void func_020271a8(s32 a, s32 *buf, s32 n);
extern s32 func_02028120(s32 a);

void func_ov005_02160d18(Obj *param_1) {
    s32 l9, l10, l11;
    s32 iVar3;
    s32 uVar4;
    s32 uVar5;
    s32 buf[12];

    iVar3 = func_01ffdb08((s32) * (s16 *) (*(u8 **) &data_ov005_02165fa0));
    func_020271a8(iVar3, buf, 27);
    l10   = buf[10];
    l9    = buf[9];
    l11   = buf[11];
    uVar4 = func_02028120(iVar3);
    {
        s64 p  = (s64) uVar4 * 0x333;
        s32 fx = (s32) ((p + 0x800) >> 12);
        s32 t;
        param_1->unk_20 = l9 + *(s32 *) ((*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x18))) + 4);
        param_1->unk_24 = l10 + *(s32 *) ((*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x18))) + 8);
        t                         = l11 + fx;
        param_1->unk_28 = t + *(s32 *) ((*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x18))) + 0xc);
    }
    uVar5                     = func_02028120(iVar3);
    param_1->unk_44 = (u32) ((s32) (((s64) uVar5 * (0x3ae) + 0x800) >> 12));
    param_1->unk_54 = *(s16 *) (*(u8 **) &data_ov005_02165fa0 + 8);
}
