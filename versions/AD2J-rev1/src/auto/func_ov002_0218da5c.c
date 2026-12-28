/* compiler: 1.2/base */
/* func_ov003_02191c94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} T3;

extern s16 data_02191c94_jp_unused;
extern void *data_02153708;

extern u8 *func_02035ff4(u8 *a);
extern s32 func_020286ec(u8 *a, u32 b, u32 c);
extern s32 func_02035454(u8 *a, u8 *b);
extern void func_02038edc(u8 *a);
extern void func_02036fbc(u8 *a, u32 b);
extern s32 func_0210bebc(u8 *a);
extern s32 func_02026c08(u8 *a, u8 *b);
extern void func_0202f960(u8 *a);
extern void func_02035e20(u8 *a);
extern void func_0203e2b8(u8 *a, u32 b);
extern s32 func_020360f0(u8 *a, u8 *b);
extern void func_ov002_02195f40(u8 *a);

void func_ov002_0218da5c(u8 *param_1) {
    u8 *iVar5;
    s32 iVar6, iVar8;
    s32 iVar5s;
    s32 bVar4;
    T3 tmp;

    iVar5 = func_02035ff4(param_1);
    if (iVar5 != 0) {
        tmp                       = *(T3 *) (iVar5 + 0xbc);
        *(T3 *) (param_1 + 0x3d8) = tmp;
        iVar8                     = *(s32 *) (param_1 + 0x2a0);
        iVar6                     = tmp.a - iVar8;
        iVar5s                    = tmp.c - *(s32 *) (param_1 + 0x2a8);
        if (((s32) (((s64) (s32) (iVar6) * (s64) (s32) (*(s32 *) (param_1 + 0x18c)) + 0x800) >> 12)) +
                ((s32) (((s64) (s32) (iVar5s) * (s64) (s32) (*(s32 *) (param_1 + 0x194)) + 0x800) >> 12)) >
            0) {
            *(s32 *) (param_1 + 0x26c) = iVar8 + (iVar6 >> 2) - iVar5s;
            *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
            *(s32 *) (param_1 + 0x274) = (*(s32 *) (param_1 + 0x2a8) + (iVar5s >> 2)) + iVar6;
        } else {
            *(s32 *) (param_1 + 0x26c) = (iVar8 + (iVar6 >> 2)) + iVar5s;
            *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
            *(s32 *) (param_1 + 0x274) = (*(s32 *) (param_1 + 0x2a8) + (iVar5s >> 2)) - iVar6;
        }
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x392);
    }
    iVar5 = func_02035ff4(param_1);
    iVar6 = func_020286ec(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    if (func_02035454(param_1, iVar5)) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar4 = 0;
        goto LAB;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar4 = 0;
        goto LAB;
    } else {
        if (iVar5 == 0) {
            goto P5D;
        }
        if (*(s16 *) (iVar5 + 0x90) == 0 || *(s16 *) (iVar5 + 0x90) == 2) {
            bVar4 = 1;
        } else if (*(s16 *) (iVar5 + 0x94) == 0x35 && func_0210bebc(iVar5) == 0) {
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
        if (!bVar4) {
            goto P26;
        }
    }
P5D:
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar4 = 1;
    goto LAB;
P26:
    if (func_02026c08(param_1, iVar5)) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar4 = 1;
    } else {
        bVar4 = 0;
    }
LAB:
    if (bVar4) {
        return;
    }
    if (iVar5 != 0 && !(bVar4 = func_020360f0(param_1, iVar5))) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        func_ov002_02195f40(param_1);
    }
}
