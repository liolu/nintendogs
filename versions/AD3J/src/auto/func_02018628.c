/* compiler: 1.2/base */
/* func_0200ed2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *p);
extern s32 func_0202eaac(u8 *p, s32 a, s32 b);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203fa18(u8 *p);
extern s32 func_0203f96c(u8 *p);
extern s32 func_0203f924(u8 *p);
extern s32 func_0203f90c(u8 *p);
extern s32 func_020619e8(u8 *p, s32 a);
extern s32 func_ov002_02194d80(u8 *p);
extern s32 func_02039084(u8 *p);
extern s32 func_ov002_021870e4(u8 *p, s32 a);
extern void func_020392e8(u8 *p, s32 a);

void func_02018628(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 uVar2;
    s32 bVar1;

    uVar2 = func_02031a64(param_1);
    iVar3 = func_0202eaac(param_1, 12, ((s32) ((((s64) (uVar2)) * ((s64) (0x4aa)) + 0x800) >> 12)));
    if (iVar3 == 0) {
        uVar2 = func_02031a64(param_1);
        func_0202eaac(param_1, 29, ((s32) ((((s64) (uVar2)) * ((s64) (0x121)) + 0x800) >> 12)));
    }
    iVar3 = func_0203e8b8(param_1);
    if (iVar3 == 0) {
        goto z0;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (iVar3 + 0x90)) {
        case 4:
            goto c4;
        case 7:
            goto c7;
    }
    goto after;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto after;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
after:
    iVar3 = func_ov002_02192cd8(param_1);
    goto chk;
z0:
    iVar3 = 0;
chk:
    if (iVar3 != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    iVar3 = func_0203fa18(param_1);
    iVar4 = func_0203f96c(param_1);
    iVar5 = func_0203f924(param_1);
    bVar1 = func_0203f90c(param_1);
    if (iVar3 != 0 && func_020619e8(param_1, iVar3) != 0) {
        return;
    }
    if (iVar4 != 0 && func_ov002_02194d80(param_1) != 0) {
        return;
    }
    if (iVar5 != 0 && func_02039084(param_1) != 0) {
        return;
    }
    if (bVar1 && func_ov002_021870e4(param_1, 0) != 0) {
        return;
    }
    func_020392e8(param_1, 0);
}
