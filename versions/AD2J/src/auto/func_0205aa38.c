/* compiler: 1.2/base */
/* func_0205178c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern s32 func_0203fa18(u8 *p);
extern void func_0203f798(u8 *p);
extern void func_020392d8(u8 *p);
extern void func_0203921c(u8 *p);
extern s32 func_02031048(s32 v);
extern s32 func_0203c008(u8 *p, s32 v);
extern s32 func_02037850(s32 v);
extern s32 func_02031050(u8 *p, s32 v);
extern s32 func_0204dcd0(void);
extern void func_02047c30(u8 *p, int v);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, int b);

s32 func_0205aa38(u8 *param_1) {
    s32 t8;
    s32 bVar1;
    s32 uVar4;
    s32 iVar5;
    u16 bit;
    s32 iVar2;

    iVar2 = func_0203fa18(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 0x78) {
        func_0203f798(param_1);
        func_020392d8(param_1);
        return;
    }
    if (iVar2 == 0) {
        func_0203f798(param_1);
        func_0203921c(param_1);
        return;
    }
    uVar4 = func_02031048(iVar2);
    bVar1 = func_0203c008(param_1, uVar4);
    if (bVar1 == 0) {
        goto L334;
    }
    bVar1 = func_02037850(iVar2);
    if (bVar1 == 0) {
        goto L190;
    }
    iVar5 = func_02031050(param_1, iVar2);
    if (iVar5 == -1) {
        goto L174;
    }
    if (iVar5 == 0) {
        goto L174;
    }
    if (iVar5 != 1) {
        goto L334;
    }
    iVar2 = func_0203fa18(param_1);
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x20) == 0) {
        func_020392d8(param_1);
        return;
    }
    if (iVar2 == 0) {
        return 0;
    }
    do {
        s32 bv_                = *(s32 *) data_0214a674;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214a674 = (iVar5);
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
    func_02047c30(param_1, 0x2cd);
    return 1;
BB1:
    func_02047c30(param_1, 0x2ce);
    return 1;
R0a:
    return 0;
L174:
    func_0203f798(param_1);
    func_020392d8(param_1);
    return;
L190:
    iVar5 = func_02031050(param_1, iVar2);
    if (iVar5 == -1) {
        goto L298;
    }
    if (iVar5 == 0) {
        goto L27c;
    }
    if (iVar5 != 1) {
        goto L334;
    }
    iVar2 = func_0203fa18(param_1);
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x20) == 0) {
        func_020392d8(param_1);
        return;
    }
    if (iVar2 == 0) {
        return 0;
    }
    do {
        s32 bv_                = *(s32 *) data_0214a674;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214a674 = (iVar5);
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
    func_02047c30(param_1, 0x2cd);
    return 1;
BB2:
    func_02047c30(param_1, 0x2ce);
    return 1;
R0b:
    return 0;
L27c:
    func_0203f798(param_1);
    func_020392d8(param_1);
    return;
L298:
    do {
        s32 bv_                = *(s32 *) data_0214a674;
        (iVar5)                = bv_ * 0x10dcd + 1;
        *(s32 *) data_0214a674 = (iVar5);
    } while (0);
    bit = (u16) ((u32) (iVar5 * 0x10000) >> 31);
    switch (bit) {
        case 0:
            t8 = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar2, (s16) t8);
            func_020309bc(iVar2, 9);
            return 1;
        case 1:
            t8 = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar2, (s16) t8);
            func_020309bc(iVar2, 0x11);
            return 1;
        default:
            goto L334;
    }
L334:
    return 0;
}
