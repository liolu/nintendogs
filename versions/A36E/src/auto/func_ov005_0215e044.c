/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02162064 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x60];
    u32 unk_60;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2c[0x18];
    u32 unk_44;
    u8 unk_48[0xc];
    u32 unk_54;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern void func_ov005_0215f6a8(s32 a, u32 b, u32 *c, u32 *d);
extern u32 func_02028120(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov005_0215e044(u8 *param_1) {
    s32 iVar1;
    u8 *iVar4;
    s32 uVar3;
    u32 buf[4];
    s32 fx;
    u32 uVar2;

    iVar1 = func_01ffdb08(*(s16 *) data_ov005_02164020);
    iVar4 = data_ov005_02164020;
    func_ov005_0215f6a8(iVar1, 7, &buf[1], &buf[0]);
    ((Obj *) param_1)->unk_20 = buf[1] + *(u32 *) (*(u8 **) (((Obj *) param_1)->unk_18) + 4);
    ((Obj *) param_1)->unk_24 = buf[2] + *(u32 *) (*(u8 **) (((Obj *) param_1)->unk_18) + 8);
    ((Obj *) param_1)->unk_28 = buf[3] + *(u32 *) (*(u8 **) (((Obj *) param_1)->unk_18) + 12);
    uVar3                     = ((Unk1 *) iVar4)->unk_60;
    if (uVar3 == 0) {
        uVar3                     = ((Obj *) param_1)->unk_1c;
        ((Obj *) param_1)->unk_1c = uVar3 | 2;
    } else {
        fx                        = uVar3;
        uVar3                     = ((Obj *) param_1)->unk_1c;
        ((Obj *) param_1)->unk_1c = uVar3 & ~2;
        SwapByte((u32) ((((s32) ((((s64) (fx) * (s64) (-368640)) + 0x800) >> 12)) >> 12) + 100), param_1 + 92);
    }
    uVar2                     = func_02028120(iVar1);
    ((Obj *) param_1)->unk_54 = (u32) (s32) (s16) uVar2;
    iVar1                     = (s32) func_02028120(iVar1);
    ((Obj *) param_1)->unk_44 = (u32) (s32) (s16) ((s32) ((((s64) (iVar1) * (s64) (778)) + 0x800) >> 12));
}
