/* compiler: 1.2/base */
/* func_0204cc24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020360a0(u8 *p);
extern void func_0202761c(s32 a, void *b);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 a);
extern u32 func_02032510(u8 *p);
extern u32 func_020276d0(s32 a);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_0202f970(u8 *p, s32 a);
extern s32 func_01ffda04(u32 a);
extern void func_02027630(s32 a, s32 *b);
extern void func_02038f0c(u8 *p, s32 *b, u32 c);
extern s32 func_0204e114(u8 *p, s32 a);
extern s32 func_020280ec(u8 *p);
extern s32 func_02032690(u8 *p, u32 a);
extern void func_0205606c(u8 *p, s32 a);
extern void func_02055124(u8 *p, s32 a);

void func_0204c550(u8 *param_1, s32 param_2) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;
    s32 unaff_r4;
    u32 uVar5;
    u32 uVar4;
    s32 aiStack_28[3];

    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, param_1 + 0x26c);
        *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
        func_02038edc(param_1);
        unaff_r4 = func_02036fbc(param_1, 0x302);
        uVar5    = func_02032510(param_1);
        uVar4    = func_020276d0(iVar2);
    }
    func_02035710(param_1);
    iVar3 = func_020286ec(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    if (func_020352ec(param_1, 0) != 0) {
        return;
    }
    if (iVar2 == 0) {
        func_0202f970(param_1, 0);
        return;
    }
    if (uVar5 != 0xffffffff && uVar5 != uVar4) {
        iVar2 = func_01ffda04(uVar5);
        if (iVar2 == 0) {
            return;
        }
        func_02027630(iVar2, aiStack_28);
        func_02038f0c(param_1, aiStack_28, uVar5);
        return;
    }
    iVar3 = func_0204e114(param_1, param_2);
    if (iVar3 != 0) {
        return;
    }
    iVar3 = *(s16 *) (iVar2 + 0xe8);
    if (iVar3 < 0x270) {
        goto za1;
    }
    if (iVar3 <= 0x273) {
        bVar1 = 1;
        goto ja1;
    }
za1:
    bVar1 = 0;
ja1:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto done1;
    }
    if (iVar3 < 0x259) {
        goto zb1;
    }
    if (iVar3 <= 0x25f) {
        bVar1 = 1;
        goto jb1;
    }
zb1:
    bVar1 = 0;
jb1:
    if (bVar1 == 0) {
        goto zero1;
    }
    iVar3 = *(s16 *) (iVar2 + 0xec);
    if (iVar3 < 0x270) {
        goto zc1;
    }
    if (iVar3 <= 0x273) {
        bVar1 = 1;
        goto jc1;
    }
zc1:
    bVar1 = 0;
jc1:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto done1;
    }
zero1:
    bVar1 = 0;
done1:
    if (bVar1 && *(u16 *) (param_1 + 0x10a) > 300) {
        iVar3 = func_020280ec(param_1);
        if (unaff_r4 < iVar3) {
            goto LAB_0204cf08;
        }
        uVar5 = func_020276d0(iVar2);
        if (func_02032690(param_1, uVar5) != 0) {
            goto LAB_0204cf08;
        }
    }
    iVar3 = *(s16 *) (iVar2 + 0xe8);
    if (iVar3 < 0x270) {
        goto za2;
    }
    if (iVar3 <= 0x273) {
        bVar1 = 1;
        goto ja2;
    }
za2:
    bVar1 = 0;
ja2:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto done2;
    }
    if (iVar3 < 0x259) {
        goto zb2;
    }
    if (iVar3 <= 0x25f) {
        bVar1 = 1;
        goto jb2;
    }
zb2:
    bVar1 = 0;
jb2:
    if (bVar1 == 0) {
        goto zero2;
    }
    iVar3 = *(s16 *) (iVar2 + 0xec);
    if (iVar3 < 0x270) {
        goto zc2;
    }
    if (iVar3 <= 0x273) {
        bVar1 = 1;
        goto jc2;
    }
zc2:
    bVar1 = 0;
jc2:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto done2;
    }
zero2:
    bVar1 = 0;
done2:
    if (bVar1) {
        return;
    }
    iVar3 = func_020280ec(param_1);
    if (unaff_r4 >= iVar3) {
        uVar5 = func_020276d0(iVar2);
        if (func_02032690(param_1, uVar5) == 0) {
            return;
        }
    }
LAB_0204cf08:
    if (param_2 == 3) {
        func_0205606c(param_1, iVar2);
        return;
    }
    func_02055124(param_1, iVar2);
}
