/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02183f74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214da80;
extern int *data_0215a064;
extern s32 func_02028120(int a);
extern s32 func_02114564(int a, int b, int c);
extern s32 func_0202dabc(int a);
extern void func_ov003_02189ca8(int a, int b);
extern void func_02039128(int a);
extern void func_0203e5ac(int a, int b, int c);
extern void func_02025d60(int a);
extern void func_02037130(int a, int b);
extern s32 func_020298c0(int a, int b, int c, int d);
extern void func_0203e5e8(int a, int b);

typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}


void func_ov003_02182014(int param_1)
{
    s32 iVar2;
    s32 a;
    s32 b;
    int *piVar;
    T3 *dst;
    T3 *src;

    a = func_02028120(param_1);
    b = func_02028120(param_1);
    iVar2 = func_02114564(data_0214da80, param_1 + 888, ((s32)((((s64)(s32)(((s32)((((s64)(s32)(b)) * (s32)(a) + 0x800) >> 12)))) * (s32)(0x1004) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a = func_02028120(param_1);
    b = func_02028120(param_1);
    iVar2 = func_02114564(data_0214da80, param_1 + 900, ((s32)((((s64)(s32)(((s32)((((s64)(s32)(b)) * (s32)(a) + 0x800) >> 12)))) * (s32)(0x14d2) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a = func_02028120(param_1);
    b = func_02028120(param_1);
    iVar2 = func_02114564(data_0214da80, param_1 + 840, ((s32)((((s64)(s32)(((s32)((((s64)(s32)(b)) * (s32)(a) + 0x800) >> 12)))) * (s32)(0x14d2) + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto SUCCESS;
    }
FAIL:
    *(u16 *)(param_1 + 0x11c) = 0;
    *(u16 *)(param_1 + 0x11e) = 1;
    goto L40ec;
SUCCESS:
    *(u16 *)(param_1 + 0x11c) = 1;
    *(u16 *)(param_1 + 0x11e) = 0;
L40ec:
    if (*(u16 *)(param_1 + 0x11c) == 0) {
        SwapByte(1, (vu8 *)(param_1 + 185));
    } else {
        SwapByte(0, (vu8 *)(param_1 + 185));
    }
    iVar2 = func_0202dabc(param_1);
    func_ov003_02189ca8(param_1, iVar2);
    piVar = (int *)(*(u8 **)((u8 *)data_0215a064 + 0x1c));
    src = (T3 *)((u8 *)piVar + 48);
    dst = (T3 *)(param_1 + 948);
    *dst = *src;
    if (*(s8 *)(param_1 + 160) == 0) {
        func_02039128(param_1);
        func_0203e5ac(param_1, 0, 0);
        func_02025d60(param_1);
    }
    func_02037130(param_1, 0x300);
    iVar2 = func_020298c0(param_1, 0, 0x1ff, 0);
    if (iVar2 != 0) {
        return;
    }
    if (*(s8 *)(param_1 + 161) != 0) {
        return;
    }
    func_0203e5e8(param_1, 0xec);
}
