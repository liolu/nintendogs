/* compiler: 1.2/base */
/* func_0200ed2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280ec(u8 *p);
extern s32 func_02025134(u8 *p, s32 a, s32 b);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern s32 func_020360a0(u8 *p);
extern s32 func_02035ff4(u8 *p);
extern s32 func_02035fac(u8 *p);
extern s32 func_02035f94(u8 *p);
extern s32 func_02058070(u8 *p, s32 a);
extern s32 func_ov002_02195f40(u8 *p);
extern s32 func_0202f70c(u8 *p);
extern s32 func_ov002_021882a4(u8 *p, s32 a);
extern void func_0202f970(u8 *p, s32 a);

void func_0200ecb0(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 uVar2;
    s32 bVar1;

    uVar2 = func_020280ec(param_1);
    iVar3 = func_02025134(param_1, 12, ((s32) ((((s64) (uVar2)) * ((s64) (0x4aa)) + 0x800) >> 12)));
    if (iVar3 == 0) {
        uVar2 = func_020280ec(param_1);
        func_02025134(param_1, 29, ((s32) ((((s64) (uVar2)) * ((s64) (0x121)) + 0x800) >> 12)));
    }
    iVar3 = func_02034f40(param_1);
    if (iVar3 == 0) {
        goto z0;
    }
    func_0203e280(param_1, 2, 1);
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
    iVar3 = func_ov002_02193e98(param_1);
    goto chk;
z0:
    iVar3 = 0;
chk:
    if (iVar3 != 0) {
        return;
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    iVar3 = func_020360a0(param_1);
    iVar4 = func_02035ff4(param_1);
    iVar5 = func_02035fac(param_1);
    bVar1 = func_02035f94(param_1);
    if (iVar3 != 0 && func_02058070(param_1, iVar3) != 0) {
        return;
    }
    if (iVar4 != 0 && func_ov002_02195f40(param_1) != 0) {
        return;
    }
    if (iVar5 != 0 && func_0202f70c(param_1) != 0) {
        return;
    }
    if (bVar1 && func_ov002_021882a4(param_1, 0) != 0) {
        return;
    }
    func_0202f970(param_1, 0);
}
