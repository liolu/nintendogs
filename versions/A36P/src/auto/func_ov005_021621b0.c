/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov005_021621b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    s32 unk_1c;
    u8 unk_20[0x24];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
    u8 unk_58[0x4];
    u8 unk_5c;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern void func_ov005_02163d4c(s32 a, u32 b, s32 *c);
extern s32 func_02028130(s32 a);

void func_ov005_021621b0(Obj *param_1) {
    int uVar4;
    u8 *iVar3;
    s32 iVar1;
    int uVar2;
    s32 aLocal[3];
    s64 p1;
    s32 sv;
    u8 *pq;

    iVar1 = func_01ffdb08(*(s16 *) data_ov005_02167f00);
    iVar3 = data_ov005_02167f00;
    pq    = 0x5c + iVar3;
    if (*(s32 *) (4 + iVar3) != 0) {
        func_ov005_02163d4c(iVar1, 2, aLocal);
    } else {
        func_ov005_02163d4c(iVar1, 3, aLocal);
    }
    *(s32 *) (0x20 + (u8 *) param_1) = aLocal[0] + *(s32 *) (*(u8 **) (*(u8 **) (0x18 + (u8 *) param_1)) + 4);
    *(s32 *) (0x24 + (u8 *) param_1) = aLocal[1] + *(s32 *) (*(u8 **) (param_1->unk_18) + 8);
    *(s32 *) (0x28 + (u8 *) param_1) = aLocal[2] + *(s32 *) (*(u8 **) (param_1->unk_18) + 0xc);
    uVar4                            = *(u32 *) pq;
    if (uVar4 == 0) {
        param_1->unk_1c = *(s32 *) ((int) (u8 *) param_1 + 0x1c) | 2;
    } else {
        p1                               = (s64) uVar4 * (s64) (-389120);
        *(s32 *) (0x1c + (u8 *) param_1) = param_1->unk_1c & 0xfffffffd;
        sv                               = ((s32) ((p1 + 0x800) >> 12) >> 12) + 100;
        param_1->unk_5c                  = (u8) sv;
    }
    uVar2           = func_02028130(iVar1);
    param_1->unk_54 = (s16) uVar2;
    iVar1           = func_02028130(iVar1);
    param_1->unk_44 = (s16) ((s32) (((s64) 0xa8f * (iVar1) + 0x800) >> 12));
}
