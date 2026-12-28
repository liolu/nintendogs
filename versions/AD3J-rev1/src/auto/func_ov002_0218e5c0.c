/* compiler: 1.2/base */
/* func_ov003_02192830 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 w[3];
} T3;

extern u16 *data_02153708;
extern s32 *data_0214b484;
extern u8 *func_02035ff4(u8 *p);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, u32 a);
extern s32 func_02009b24(s32 *a, s32 *b);
extern void func_02038ef8(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, u8 *q);
extern s32 func_0210beb4(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02035e20(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern s32 func_020360f0(u8 *p, u8 *q);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_0218e5c0(u8 *param_1, s32 param_2, u32 param_3) {
    u8 *iVar3;
    s32 iVar4;
    s32 iVar7;
    s32 bVar2;
    s32 uVar9;
    s32 nv;

    iVar3 = func_02035ff4(param_1);
    iVar7 = 0;
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 0x3b4) = *(T3 *) (iVar3 + 0xbc);
        if (param_2 != 0) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (param_1 + 0x3b4);
            func_02038edc(param_1);
            iVar7 = func_02036fbc(param_1, param_3);
        } else {
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x3b4);
            func_02038ef8(param_1);
            func_02036fbc(param_1, param_3);
            iVar7 = func_02009b24((s32 *) (param_1 + 0x3b4), (s32 *) (param_1 + 0x2a0));
        }
    }
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_02035454(param_1, iVar3)) {
        return;
    }
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = 0;
        goto after;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
        goto after;
    }
    if (iVar3 != 0) {
        if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar3 + 0x94) == 53 && func_0210beb4(iVar3) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (bVar2 == 0) {
            goto zz;
        }
    }
    func_0203e2b8(param_1, 93);
    func_02035e20(param_1);
    bVar2 = 1;
    goto after;
zz:
    bVar2 = func_02026c08(param_1, iVar3);
    if (bVar2) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
after:
    if (bVar2) {
        return;
    }
    if (iVar3 != 0 && func_020360f0(param_1, iVar3)) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (iVar7 < 65536) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (*(u16 *) (param_1 + 0xfc) <= 100) {
        return;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    uVar9          = (u16) ((((u32) (u16) nv) * 3) >> 16);
    if (uVar9 != 0) {
        return;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    uVar9          = (u16) ((((u32) (u16) nv) * 3) >> 16);
    switch (uVar9) {
        case 0:
            func_0203e2b8(param_1, 1023);
            return;
        case 1:
            func_0203e2b8(param_1, 1024);
            return;
        case 2:
            func_0203e2b8(param_1, 1025);
            return;
        default:
            return;
    }
}
