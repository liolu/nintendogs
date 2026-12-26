/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov003_0218b6f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern s32 data_0214da80;
extern u8 data_02150e58[];
extern u8 *data_0215a064;

extern s32 func_02114658(s32 a, s32 b, s32 c);
extern void func_0206823c(s32 a, s32 b, s32 c);
extern void func_01ff832c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020681f8(s32 a, s32 b);
extern void func_ov003_0218a0f0(s32 a, s32 b);
extern s32 func_02028120(s32 a);
extern s32 func_02114564(s32 a, s32 b, s32 c);
extern void func_0202f694(s32 a);
extern void func_020448ac(s32 a);
extern u32 func_ov003_0218ac1c(s32 a);
extern s32 func_02026de0(s32 a);
extern s32 func_020382c4(s32 a);
extern void func_0203e5e8(s32 a, s32 b);
extern s32 func_02029248(s32 a);
extern s32 func_02022e04(s32 a, s32 b);
extern s32 func_0202a5a8(s32 a);
extern u32 func_02033dd4(s32 a);
extern u32 func_ov003_02189adc(s32 a);

u32 func_ov003_02189794(int param_1)
{
    s32 a0[3];
    s32 a1[3];
    s32 a2[3];
    s32 iVar4;
    s32 iVar6;
    s32 t3;
    s32 t4;
    u32 uVar5;
    s32 bVar2;
    s32 t;
    u32 uq;

    a0[0] = *(s32 *)(data_02150e58 + 0x4c);
    a0[1] = *(s32 *)(data_02150e58 + 0x58);
    a0[2] = *(s32 *)(data_02150e58 + 0x64);
    func_02114658(data_0214da80, (s32)a1, param_1 + 0x2dc);
    func_0206823c((s32)a1, param_1 + 0x2dc, (s32)a1);
    iVar4 = *(s32 *)(data_0215a064 + 0x1c);
    *(T3 *)a2 = *(T3 *)(iVar4 + 0x30);
    func_01ff832c(0x3000, (s32)a1, (s32)a2, param_1 + 0x3b4);
    *(s32 *)(param_1 + 0x3b8) += a1[1] * 3 - 0x5000;
    uVar5 = func_020681f8((s32)a1, (s32)a0);
    if ((s32)uVar5 > 0) {
        *(u16 *)(param_1 + 0x12e) = 0xf400;
    } else {
        *(u16 *)(param_1 + 0x12e) = 0xc00;
    }
    func_ov003_0218a0f0(param_1, 1);
    iVar4 = func_02028120(param_1);
    iVar6 = func_02028120(param_1);
    iVar4 = func_02114564(data_0214da80, param_1 + 0x378, ((s32)(((s64)(((s32)(((s64)(iVar6) * (iVar4) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar4 == 0) {
        *(u16 *)(param_1 + 0x11c) = *(u16 *)(param_1 + 0x11c) + 1;
    } else {
        *(u16 *)(param_1 + 0x11c) = 0;
    }
    iVar4 = *(s32 *)(data_0215a064 + 0x98);
    iVar6 = *(s32 *)(data_0215a064 + 0x94);
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar4 > 2) {
        *(u16 *)(param_1 + 0x11e) = *(u16 *)(param_1 + 0x11e) + 1;
    } else {
        {
            if (*(u16 *)((u8 *)param_1 + 0x11e) != 0) {
                *(u16 *)((u8 *)param_1 + 0x11e) = *(u16 *)((u8 *)param_1 + 0x11e) - 1;
            }
        }
    }
    func_0202f694(param_1);
    if (*(u16 *)(param_1 + 0x11c) <= 2) {
        SwapByte(1, (vu8 *)(param_1 + 0xb9));
    } else {
        SwapByte(0, (vu8 *)(param_1 + 0xb9));
    }
    if (*(u16 *)(param_1 + 0x11c) > 20) {
        func_020448ac(*(s8 *)(param_1 + 0x88));
        return func_ov003_0218ac1c(param_1);
    }
    bVar2 = func_02026de0(param_1);
    if (bVar2 != 0) {
        func_020448ac(*(s8 *)(param_1 + 0x88));
        iVar4 = func_020382c4(param_1);
        switch (iVar4) {
        case 0:
            func_0203e5e8(param_1, 0x30f);
            break;
        case 1:
            func_0203e5e8(param_1, 0x311);
            break;
        case 2:
            func_0203e5e8(param_1, 0x312);
            break;
        case 3:
            func_0203e5e8(param_1, 0x313);
            break;
        }
        if (*(s16 *)(param_1 + 0xf0) == 1) {
            return func_02029248(param_1);
        }
        t = func_02022e04(param_1, 1);
        if (t == 0) {
            return t;
        }
        return func_02029248(param_1);
    }
    t = func_0202a5a8(param_1);
    if (t != 0) {
        func_020448ac(*(s8 *)(param_1 + 0x88));
        func_0203e5e8(param_1, 858);
        return func_02033dd4(param_1);
    }
    uq = *(u16 *)(param_1 + 0x11e);
    if (uq <= 20) {
        return uq;
    }
    return func_ov003_02189adc(param_1);
}
