/* compiler: 1.2/base */
/* func_ov003_02195454 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 v[3];
} T3;

s32 func_02035ff4(u8 *p);
s32 func_0203606c(u8 *p);
void func_02038ef8(u8 *p);
void func_02027608(s32 a, void *b);
void func_02036fbc(u8 *p, s32 a);
void func_0201419c(u8 *p, s32 a);
u32 func_020280ec(u8 *p);
void func_02025034(u8 *p, s32 a, s32 b, s32 c);
s32 func_0210beb4(s32 p);
s32 func_020351a0(u8 *p);
s32 func_02038180(u8 *p);
void func_0203e2b8(u8 *p, s32 a);
void func_02035e20(u8 *p);
void func_0202f960(u8 *p);
u8 func_02027474(u8 *p, s32 a);

extern u16 *data_02153708;

u32 func_ov002_02191088(u8 *param_1) {
    s32 bVar1;
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;
    s32 iVar7;
    u8 bVar3;

    iVar4 = func_02035ff4(param_1);
    iVar5 = func_0203606c(param_1);
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && (iVar7 = func_0210beb4(iVar4), iVar7 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            func_02038ef8(param_1);
            func_02027608(iVar5, param_1 + 0x278);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (iVar4 + 0xbc);
            func_02036fbc(param_1, 0x300);
        }
    }
    func_0201419c(param_1, 1);
    if (iVar5 != 0 && *(s16 *) (iVar5 + 0xe8) == 0x3de) {
        uVar6 = func_020280ec(param_1);
        func_02025034(param_1, 5, 0x11, ((s32) (((s64) ((s32) uVar6) * (-630) + 0x800) >> 12)));
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*data_02153708 == 0x8003) {
        bVar1 = 0;
        goto LAB_end;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar1 = 0;
        goto LAB_end;
    }
    {
        if (iVar4 != 0) {
            if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
                bVar1 = 1;
            } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && (iVar7 = func_0210beb4(iVar4), iVar7 == 0)) {
                bVar1 = 1;
            } else {
                bVar1 = 0;
            }
            if (!bVar1) {
                goto zr_b;
            }
        }
        func_0203e2b8(param_1, 0x5d);
        func_02035e20(param_1);
        bVar1 = 1;
        goto LAB_end;
    zr_b:
        bVar1 = 0;
    }
LAB_end:
    if (bVar1) {
        *(u16 *) (param_1 + 0xfa) = 0;
        bVar3                     = func_02027474(param_1, -1);
        return bVar3;
    }
    if (iVar5 == 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        *(u16 *) (param_1 + 0xfa) = 0;
        bVar3                     = func_02027474(param_1, -1);
        return bVar3;
    }
    if (*(s16 *) (iVar4 + 0x90) == 1) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        *(u16 *) (param_1 + 0xfa) = 0;
        bVar3                     = func_02027474(param_1, -1);
        return bVar3;
    }
    uVar6 = (u32) * (s16 *) (param_1 + 0xfa);
    if (uVar6 == 0) {
        goto zero_blk;
    }
    if (uVar6 == 0x27) {
        goto b27;
    }
    if (uVar6 == 0x28) {
        goto b28;
    }
    return uVar6;
b27:
    iVar4 = func_02038180(param_1);
    func_0203e2b8(param_1, (s16) (iVar4 + 0x3d1));
    *(u16 *) (param_1 + 0xfa) = 0;
    bVar3                     = func_02027474(param_1, -1);
    return bVar3;
b28:
    func_0202f960(param_1);
    *(u16 *) (param_1 + 0xfa) = 0;
    bVar3                     = func_02027474(param_1, -1);
    return bVar3;
zero_blk:
    iVar4 = func_020351a0(param_1);
    if (iVar4 == 0) {
        return iVar4;
    }
    func_0203e2b8(param_1, 0x3de);
}
