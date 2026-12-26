/* compiler: 1.2/base */
/* func_ov005_021626cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 unk_1c[0x4];
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2c[0x18];
    u32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;
extern u8 data_ov005_02165fa0[];
extern u8 *func_01ffdb08(s32 a);
extern void func_ov005_02161dec(u8 *a, u32 b, u32 *c);
extern s32 func_02028120(u8 *p);
void func_ov005_0216076c(Obj *param_1) {
    u8 *iVar2;
    s32 uVar3;
    s64 lVar1;
    u32 local_18[3];
    iVar2 = func_01ffdb08((s16) * (s16 *) (*(u8 **) data_ov005_02165fa0));
    if (*(u32 *) (*(u8 **) data_ov005_02165fa0 + 4) != 0) {
        func_ov005_02161dec(iVar2, 4, local_18);
    } else {
        func_ov005_02161dec(iVar2, 5, local_18);
    }
    uVar3                     = func_02028120(iVar2);
    lVar1                     = (s64) uVar3 * 1229 + 0x800;
    local_18[2]               = local_18[2] + (u32) (lVar1 >> 12);
    param_1->unk_20 = local_18[0] + *(u32 *) (*(u8 **) (param_1->unk_18) + 4);
    param_1->unk_24 = local_18[1] + *(u32 *) (*(u8 **) (param_1->unk_18) + 8);
    param_1->unk_28 = local_18[2] + *(u32 *) (*(u8 **) (param_1->unk_18) + 0xc);
    uVar3                     = func_02028120(iVar2);
    lVar1                     = (s64) uVar3 * 1434 + 0x800;
    param_1->unk_44 = (u32) (lVar1 >> 12);
    param_1->unk_54 = (s32) * (s16 *) (*(u8 **) data_ov005_02165fa0 + 8);
}
