/* compiler: 1.2/base */
/* func_0205178c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern s32 func_020360a0(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_0202f8a4(u8 *p);
extern s32 func_020276d0(s32 v);
extern s32 func_02032690(u8 *p, s32 v);
extern s32 func_0202ded8(s32 v);
extern s32 func_020276d8(u8 *p, s32 v);
extern s32 func_02044358(void);
extern void func_0203e2b8(u8 *p, int v);
extern void func_02035e14(s32 a, s32 b);
extern void func_02027044(s32 a, int b);

s32 func_020510c0(u8 *param_1) {
    s32 t8;
    s32 bVar1;
    s32 uVar4;
    s32 iVar5;
    u16 bit;
    s32 iVar2;

    iVar2 = func_020360a0(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 0x78) {
        func_02035e20(param_1);
        func_0202f960(param_1);
        return;
    }
    if (iVar2 == 0) {
        func_02035e20(param_1);
        func_0202f8a4(param_1);
        return;
    }
    uVar4 = func_020276d0(iVar2);
    bVar1 = func_02032690(param_1, uVar4);
    if (bVar1 == 0) {
        goto L334;
    }
    bVar1 = func_0202ded8(iVar2);
    if (bVar1 == 0) {
        goto L190;
    }
    iVar5 = func_020276d8(param_1, iVar2);
    if (iVar5 == -1) {
        goto L174;
    }
    if (iVar5 == 0) {
        goto L174;
    }
    if (iVar5 != 1) {
        goto L334;
    }
    iVar2 = func_020360a0(param_1);
    uVar4 = func_02044358();
    if ((uVar4 & 0x20) == 0) {
        func_0202f960(param_1);
        return;
    }
    if (iVar2 == 0) {
        return 0;
    }
    do {
        s32 bv_                = *(s32 *) data_0214b484;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214b484 = (iVar5);
    } while (0);
    bit = (u16) ((u32) (iVar5 * 0x10000) >> 31);
    switch (bit) {
        case 0:
            goto BA1;
        case 1:
            goto BB1;
        default:
            goto R0a;
    }
BA1:
    func_0203e2b8(param_1, 0x2cd);
    return 1;
BB1:
    func_0203e2b8(param_1, 0x2ce);
    return 1;
R0a:
    return 0;
L174:
    func_02035e20(param_1);
    func_0202f960(param_1);
    return;
L190:
    iVar5 = func_020276d8(param_1, iVar2);
    if (iVar5 == -1) {
        goto L298;
    }
    if (iVar5 == 0) {
        goto L27c;
    }
    if (iVar5 != 1) {
        goto L334;
    }
    iVar2 = func_020360a0(param_1);
    uVar4 = func_02044358();
    if ((uVar4 & 0x20) == 0) {
        func_0202f960(param_1);
        return;
    }
    if (iVar2 == 0) {
        return 0;
    }
    do {
        s32 bv_                = *(s32 *) data_0214b484;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214b484 = (iVar5);
    } while (0);
    bit = (u16) ((u32) (iVar5 * 0x10000) >> 31);
    switch (bit) {
        case 0:
            goto BA2;
        case 1:
            goto BB2;
        default:
            goto R0b;
    }
BA2:
    func_0203e2b8(param_1, 0x2cd);
    return 1;
BB2:
    func_0203e2b8(param_1, 0x2ce);
    return 1;
R0b:
    return 0;
L27c:
    func_02035e20(param_1);
    func_0202f960(param_1);
    return;
L298:
    do {
        s32 bv_                = *(s32 *) data_0214b484;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214b484 = (iVar5);
    } while (0);
    bit = (u16) ((u32) (iVar5 * 0x10000) >> 31);
    switch (bit) {
        case 0:
            t8 = *(s8 *) (param_1 + 0x88);
            func_02035e14(iVar2, (s16) t8);
            func_02027044(iVar2, 9);
            return 1;
        case 1:
            t8 = *(s8 *) (param_1 + 0x88);
            func_02035e14(iVar2, (s16) t8);
            func_02027044(iVar2, 0x11);
            return 1;
        default:
            goto L334;
    }
L334:
    return 0;
}
