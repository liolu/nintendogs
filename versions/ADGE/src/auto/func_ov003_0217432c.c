/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217628c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;
extern void func_0203910c(u8 *p);
extern s32 func_02037130(u8 *p, s32 a);
extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern s32 func_02026e58(u8 *p);
extern void func_0200cdd4(u8 *p);
extern void func_02035780(u8 *p);
extern void func_ov003_0218a0f0(u8 *p, s32 a);
extern void func_020394f8(u8 *p);
extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_0202c55c(u8 *p, s32 a);
extern s32 func_02026de0(u8 *p);
extern s32 func_02026d2c(u8 *p);
extern s32 func_020382c4(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_02029248(u8 *p);
extern s32 func_02022e04(u8 *p, s32 a);
extern void func_02033dd4(u8 *p);
extern s32 func_0202a520(u8 *p);
extern s32 func_02028114(u8 *p);
extern void func_ov003_0218b960(u8 *p);
extern void func_ov003_0218ac1c(u8 *p);

void func_ov003_0217432c(u8 *param_1)
{
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar2;
    u32 x;
    u8 *dp;


    dp = data_0215a064;
    iVar5 = 0;
    if (*(u16 *)(dp + 184) == 0) {
        *(u8 *)(param_1 + 147) = 7;
    } else {
        *(u8 *)(param_1 + 147) = (u8)iVar5;
    }

    func_0203910c(param_1);
    iVar2 = func_02037130(param_1, 0x300);
    if ((*(s8 *)(param_1 + 139) != 2) && (*(s8 *)(param_1 + 139) != 1) &&
        ((((s32)(*(vu16 *)0x04000304 & 0x8000)) >> 15) == 0) &&
        (func_020a5d54() == *(s8 *)(param_1 + 136)) &&
        (func_0204496c() == *(s8 *)(param_1 + 136))) {
        iVar5 = func_02026e58(param_1);
    }
    iVar3 = func_020a5d54();
    if ((*(s8 *)(param_1 + 136) == iVar3) &&
        (iVar3 = func_0204496c(), *(s8 *)(param_1 + 136) == iVar3)) {
        func_0200cdd4(param_1);
    }
    func_02035780(param_1);
    func_ov003_0218a0f0(param_1, iVar5);
    if (iVar5 != 0) {
        iVar3 = *(s32 *)(data_0215a064 + 0x98);
        iVar4 = *(s32 *)(data_0215a064 + 0x94);
        if (iVar3 <= 0) iVar3 = -iVar3;
        if (iVar4 <= 0) iVar4 = -iVar4;
        if (iVar4 + iVar3 > 2) {
            *(u16 *)(param_1 + 0x11e) = *(u16 *)(param_1 + 0x11e) + 1;
            goto LAB_ov003__021763bc;
        }
    }
    if (*(u16 *)(param_1 + 0x11e) != 0) {
        *(u16 *)(param_1 + 0x11e) = *(u16 *)(param_1 + 0x11e) - 1;
    }
LAB_ov003__021763bc:
    func_020394f8(param_1);
    if (*(s8 *)(param_1 + 139) != 1) {
        *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 1;
    }
    iVar3 = func_02022ddc(param_1, 0x40, 1);
    if ((iVar3 == 0) && (iVar3 = func_0202c55c(param_1, 0), iVar3 != 0)) {
        return;
    }

    if (func_02026de0(param_1) || func_02026d2c(param_1)) {
        iVar5 = func_020382c4(param_1);
        switch (iVar5) {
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
        }
        if (*(s16 *)(param_1 + 0xf0) == 1) {
            func_02029248(param_1);
        } else {
            iVar3 = func_02022e04(param_1, 1);
            if (iVar3) {
                func_02029248(param_1);
            }
        }
        func_02033dd4(param_1);
        return;
    }
    iVar3 = func_0202a520(param_1);
    if (iVar3 != 0) {
        func_0203e5e8(param_1, 0x35a);
        func_02033dd4(param_1);
        return;
    }
    if (iVar5 == 0) goto L2d0;
    switch (iVar5) {
    case 1:
        goto C1;
    case 2:
        goto C2;
    case 3:
        goto C3;
    default:
        return;
    }
C1:
    func_0203e5e8(param_1, 0xf5);
    return;
C2:
    func_0203e5e8(param_1, 0xfe);
    return;
C3:
    func_0203e5e8(param_1, 0x107);
    return;
L2d0:
    iVar5 = func_02028114(param_1);
    if (iVar2 >= iVar5 * 8) {
        return;
    }
    iVar5 = func_020a5d54();
    if ((*(s8 *)(param_1 + 136) == iVar5) &&
        (iVar5 = func_0204496c(), *(s8 *)(param_1 + 136) == iVar5)) {
        func_ov003_0218b960(param_1);
        return;
    }
    func_ov003_0218ac1c(param_1);
    return;
}
