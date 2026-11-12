/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209cef4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209cef4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0213cf48[];
extern u8 data_02154350[];
extern u8 data_02154300[];
extern u32 data_02154354;
extern void func_0208cfcc(s32 a, s32 b);
extern void func_0208cf44(s32 a);
extern void func_0208d310(s32 a);
extern void func_02091784(s32 a);
extern s32 func_0208b5c4(s32 *p, s32 a);
u32 func_0208b3dc(s32 *param_1, s32 param_2, s32 param_3) {
    u8 *iVar2;
    u8 cVar1;
    s32 uVar5;
    u8 *iVar4;
    s32 uVar3;
    u8 *pb;
    u32 *pa;

    uVar5 = -1;
    iVar4 = *(u8 **) (data_0213cf48 + *(u16 *) (param_1 + 9) * 4);
    uVar3 = *(s16 *) (iVar4 + 2);
    cVar1 = *(u8 *) (iVar4 + 1);
    pb    = data_02154350;
    iVar2 = data_02154300;
    if (uVar3 == -1) {
        goto L14c;
    }
    pa = (u32 *) &data_02154354;
    if (uVar3 > 26) {
        goto big;
    }
    if (uVar3 >= 26) {
        goto L104;
    }
    if (uVar3 != 8) {
        goto L14c;
    }
    goto L104;
big:
    if (uVar3 > 33) {
        goto L14c;
    }
    if (uVar3 < 32) {
        goto L14c;
    }
    if (uVar3 == 32) {
        goto L104;
    }
    if (uVar3 != 33) {
        goto L14c;
    }
    if (param_3 == 0) {
        if (*pa != 0 && *(s16 *) (pb + 0x22) != 0x40) {
            func_0208cfcc(0x40, 0x3c);
            func_0208cf44(0xe6);
        }
        return 0xffffffff;
    }
    if (*pa == 0) {
        func_0208d310(33);
    } else if (*(s16 *) (pb + 0x22) != 0x7f && param_3 != 0) {
        func_0208cfcc(0x7f, 0x1e);
        func_0208cf44(0x100);
    }
    goto L14c;
L104:
    if ((u32) (param_2 - 4) <= 1) {
        if (*pa == 0) {
            func_0208d310(uVar3);
        } else if (*(s16 *) (pb + 0x22) != 0x7f && param_3 != 0) {
            func_0208cfcc(0x7f, 0x1e);
            func_0208cf44(0x100);
        }
    }
L14c:
    if (cVar1 == 30) {
        func_02091784(param_3);
    }
    if (cVar1 == 25 && param_2 == 6) {
        *(s32 *) (iVar2 + 0x24) = 1;
        *(s32 *) (iVar2 + 0x28) = param_3;
        *(s32 *) (iVar2 + 0x2c) = 0;
    } else {
        uVar5 = func_0208b5c4(param_1, param_2);
    }
    if (uVar5 == -1) {
        return 0xffffffff;
    }
    if (param_3 < 0) {
        param_3 = -param_3;
    }
    *(s32 *) ((u8 *) param_1 + uVar5 * 4 + 0x28) = param_3;
    *(u16 *) ((u8 *) param_1 + 0x26)             = *(u16 *) ((u8 *) param_1 + 0x26) | (1 << uVar5);
    return uVar5;
}
