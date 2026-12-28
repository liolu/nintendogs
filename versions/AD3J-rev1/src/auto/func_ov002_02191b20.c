/* compiler: 1.2/base */
/* func_ov003_02195c04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 data_02153708;
extern s32 func_02035ff4(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 b);
extern s32 func_0210beb4(s32 a);
extern s32 func_02026c08(u8 *p, s32 b);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_02191b20(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 b1;
    s32 b2;

    iVar3 = func_02035ff4(param_1);
    if (iVar3 != 0) {
        *(V3 *) (param_1 + 0x3d8) = *(V3 *) (iVar3 + 0xbc);
    }
    iVar4 = func_020286ec(param_1, 4, 1);
    if (iVar4 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    if (func_02035454(param_1, iVar3) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        b2 = 0;
        goto LAB;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        b2 = 0;
        goto LAB;
    }
    if (iVar3 == 0) {
        goto five_d;
    }
    if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
        b1 = 1;
    } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_0210beb4(iVar3) == 0) {
        b1 = 1;
    } else {
        b1 = 0;
    }
    if (!b1) {
        goto notb1;
    }
five_d:
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    b2 = 1;
    goto LAB;
notb1:
    if (func_02026c08(param_1, iVar3) != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        b2 = 1;
    } else {
        b2 = 0;
    }
LAB:
    if (b2 != 0) {
        return;
    }
    func_ov002_02195f40(param_1);
}
