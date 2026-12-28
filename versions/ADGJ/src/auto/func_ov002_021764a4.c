/* compiler: 1.2/base */
/* func_ov003_0217b9b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02037850(u8 *p);
s32 func_0206b85c(void);
void func_02042870(u8 *p);
void func_02031de0(u8 *p, void *q);
void func_02031f28(u8 *p, u32 *a, void *b);
void func_02040934(u8 *p, s32 a);
s32 func_020362b0(u8 *p, s32 a);
s32 func_02033cc4(u8 *p, s32 a);
s32 func_02030730(u8 *p);
s32 func_0203067c(u8 *p);
s32 func_02033ecc(u8 *p);
s32 func_0203d650(u8 *p);
s32 func_02047c30(u8 *p, s32 a);
s32 func_02041954(u8 *p);
s32 func_02041a0c(u8 *p);
s32 func_02032b7c(u8 *p);
s32 func_0202c748(u8 *p, s32 a);

s32 func_ov002_021764a4(u8 *param_1, s32 param_2) {
    s32 bVar6 = 0;
    s32 iVar4;
    s32 uVar5;
    u32 auStack_20[4];

    if (!func_02037850(param_1)) {
        if (func_0206b85c() != 0) {
            bVar6 = 1;
        }
    }
    func_02042870(param_1);
    func_02031de0(param_1, param_1 + 0x278);
    func_02031f28(param_1, auStack_20, param_1 + 0x3d8);
    func_02040934(param_1, 0x300);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + param_2;
    uVar5                      = func_020362b0(param_1, 0);
    if (uVar5 != 0) {
        return uVar5;
    }
    iVar4 = func_02033cc4(param_1, 0);
    if (iVar4 != 0) {
        return iVar4;
    }
    if (func_02030730(param_1) || func_0203067c(param_1)) {
        iVar4 = func_02041a0c(param_1);
        switch (iVar4) {
            case 0:
                func_02047c30(param_1, 0x30f);
                break;
            case 1:
                func_02047c30(param_1, 0x311);
                break;
            case 2:
                func_02047c30(param_1, 0x312);
                break;
            case 3:
                func_02047c30(param_1, 0x313);
                break;
        }
        if (*(s16 *) (param_1 + 0xf0) == 1) {
            return func_02032b7c(param_1);
        }
        iVar4 = func_0202c748(param_1, 1);
        if (iVar4 == 0) {
            return iVar4;
        }
        return func_02032b7c(param_1);
    } else {
        iVar4 = func_02033ecc(param_1);
        if (iVar4 != 0) {
            *(s32 *) (param_1 + 0x4ac) = 0;
            func_02047c30(param_1, 0x35a);
            return func_0203d650(param_1);
        }
        if (!bVar6) {
            return iVar4;
        }
        uVar5 = func_02041954(param_1);
        switch (uVar5) {
            case 0:
                return func_02047c30(param_1, 0x30a);
            case 1:
                return func_02047c30(param_1, 0x30c);
            case 2:
                return func_02047c30(param_1, 0x30d);
            case 3:
                return func_02047c30(param_1, 0x30e);
        }
        return uVar5;
    }
}
