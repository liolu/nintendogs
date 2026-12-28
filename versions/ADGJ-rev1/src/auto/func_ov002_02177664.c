/* compiler: 1.2/base */
/* func_ov003_0217b9b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0202ded8(u8 *p);
s32 func_021060b8(void);
void func_02038ef8(u8 *p);
void func_02028468(u8 *p, void *q);
void func_020285b0(u8 *p, u32 *a, void *b);
void func_02036fbc(u8 *p, s32 a);
s32 func_0202c938(u8 *p, s32 a);
s32 func_0202a34c(u8 *p, s32 a);
s32 func_02026db8(u8 *p);
s32 func_02026d04(u8 *p);
s32 func_0202a554(u8 *p);
s32 func_02033cd8(u8 *p);
s32 func_0203e2b8(u8 *p, s32 a);
s32 func_02037fdc(u8 *p);
s32 func_02038094(u8 *p);
s32 func_02029204(u8 *p);
s32 func_02022dd0(u8 *p, s32 a);

s32 func_ov002_02177664(u8 *param_1, s32 param_2) {
    s32 bVar6 = 0;
    s32 iVar4;
    s32 uVar5;
    u32 auStack_20[4];

    if (!func_0202ded8(param_1)) {
        if (func_021060b8() != 0) {
            bVar6 = 1;
        }
    }
    func_02038ef8(param_1);
    func_02028468(param_1, param_1 + 0x278);
    func_020285b0(param_1, auStack_20, param_1 + 0x3d8);
    func_02036fbc(param_1, 0x300);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + param_2;
    uVar5                      = func_0202c938(param_1, 0);
    if (uVar5 != 0) {
        return uVar5;
    }
    iVar4 = func_0202a34c(param_1, 0);
    if (iVar4 != 0) {
        return iVar4;
    }
    if (func_02026db8(param_1) || func_02026d04(param_1)) {
        iVar4 = func_02038094(param_1);
        switch (iVar4) {
            case 0:
                func_0203e2b8(param_1, 0x30f);
                break;
            case 1:
                func_0203e2b8(param_1, 0x311);
                break;
            case 2:
                func_0203e2b8(param_1, 0x312);
                break;
            case 3:
                func_0203e2b8(param_1, 0x313);
                break;
        }
        if (*(s16 *) (param_1 + 0xf0) == 1) {
            return func_02029204(param_1);
        }
        iVar4 = func_02022dd0(param_1, 1);
        if (iVar4 == 0) {
            return iVar4;
        }
        return func_02029204(param_1);
    } else {
        iVar4 = func_0202a554(param_1);
        if (iVar4 != 0) {
            *(s32 *) (param_1 + 0x4ac) = 0;
            func_0203e2b8(param_1, 0x35a);
            return func_02033cd8(param_1);
        }
        if (!bVar6) {
            return iVar4;
        }
        uVar5 = func_02037fdc(param_1);
        switch (uVar5) {
            case 0:
                return func_0203e2b8(param_1, 0x30a);
            case 1:
                return func_0203e2b8(param_1, 0x30c);
            case 2:
                return func_0203e2b8(param_1, 0x30d);
            case 3:
                return func_0203e2b8(param_1, 0x30e);
        }
        return uVar5;
    }
}
