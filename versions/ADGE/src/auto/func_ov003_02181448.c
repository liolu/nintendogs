/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021833a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da80;
extern s32 func_02028120(u8 *p);
extern s32 func_02114564(u8 *a, u8 *b, s32 c);
extern s32 func_0202dabc(u8 *p);
extern void func_ov003_02189ca8(u8 *p, s32 a);
extern void func_0202f694(u8 *p);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}


void func_ov003_02181448(u8 *param_1)
{
    s32 iVar2;
    s32 iVar3;
    s32 uVar5;
    s32 r;

    iVar2 = func_02028114(param_1);
    r = func_0202517c(param_1, 0x17, ((s32)((((s64)(iVar2) * (s64)(-249)) + 0x800) >> 12)));
    if (r == 0) {
        iVar2 = func_02028114(param_1);
        func_0202507c(param_1, 0x18, 0x2d, ((s32)((((s64)(iVar2) * (s64)(74)) + 0x800) >> 12)));
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = ((s32)((((s64)(iVar3) * (s64)(iVar2)) + 0x800) >> 12));
    r = func_02114564(data_0214da80, param_1 + 888, ((s32)((((s64)(uVar5) * (s64)(0x1004)) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = ((s32)((((s64)(iVar3) * (s64)(iVar2)) + 0x800) >> 12));
    r = func_02114564(data_0214da80, param_1 + 900, ((s32)((((s64)(uVar5) * (s64)(0x14d2)) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = ((s32)((((s64)(iVar3) * (s64)(iVar2)) + 0x800) >> 12));
    r = func_02114564(data_0214da80, param_1 + 840, ((s32)((((s64)(uVar5) * (s64)(0x14d2)) + 0x800) >> 12)));
    if (r == 0) {
        goto Lsucc;
    }
Lfail:
    *(u16 *)(param_1 + 0x11c) = 0;
    *(u16 *)(param_1 + 0x11e) = 1;
    goto LAB_tail;
Lsucc:
    *(u16 *)(param_1 + 0x11c) = 1;
    *(u16 *)(param_1 + 0x11e) = 0;
LAB_tail:
    if (*(u16 *)(param_1 + 0x11c) == 0) {
        *(u8 *)(param_1 + 0xb9) = 1;
    } else {
        *(u8 *)(param_1 + 0xb9) = 0;
    }
    iVar2 = func_0202dabc(param_1);
    func_ov003_02189ca8(param_1, iVar2);
    func_0202f694(param_1);
    iVar2 = func_0203535c(param_1);
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 0xee);
    }
}
