/* compiler: 1.2/base */
/* func_ov003_02193854 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern s32 *data_02153708;
extern u8 *func_02035ff4(u8 *p);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 a);
extern s32 func_020366bc(u8 *p, u8 *q);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, u8 *q);
extern s32 func_0210bebc(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020280ec(u8 *p);
extern void func_ov002_02195f40(u8 *p);

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov002_0218f5b8(u8 *param_1) {
    s32 iVar4;
    s32 iVar5;
    s32 iVar9;
    s32 iVar8;
    s32 bVar3;

    func_02035ff4(param_1);
    iVar9 = 0;
    iVar8 = iVar9;
    iVar4 = (s32) func_02035ff4(param_1);
    if (iVar4 != 0) {
        *(Tri3 *) (param_1 + 0x26c) = *(Tri3 *) ((u8 *) iVar4 + 0xbc);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x392);
        iVar8                       = func_020366bc(param_1, param_1 + 0x26c);
        *(Tri3 *) (param_1 + 0x3d8) = *(Tri3 *) (param_1 + 0x26c);
        iVar9                       = *(s32 *) ((u8 *) iVar4 + 0xf8);
    }
    iVar5 = func_020286ec(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    bVar3 = func_02035454(param_1, (u8 *) iVar4);
    if (bVar3 != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar3 = 0;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar3 = 0;
    } else {
        if (iVar4 != 0) {
            if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
                bVar3 = 1;
            } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_0210bebc((u8 *) iVar4) == 0) {
                bVar3 = 1;
            } else {
                bVar3 = 0;
            }
            if (bVar3 == 0) {
                goto Lcall;
            }
        }
        func_0203e2b8(param_1, 0x5d);
        func_02035e20(param_1);
        bVar3 = 1;
        goto LAB_tail;
    }
    goto LAB_tail;
Lcall:
    bVar3 = func_02026c08(param_1, (u8 *) iVar4);
    if (bVar3 != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
LAB_tail:
    if (bVar3 != 0) {
        return;
    }
    iVar4 = func_020280ec(param_1);
    if (iVar8 > mulr(iVar9 + 0x10000, iVar4)) {
        func_ov002_02195f40(param_1);
        return;
    }
    iVar4 = func_020280ec(param_1);
    if (iVar8 >= mulr(iVar9 + 0x2000, iVar4)) {
        return;
    }
    func_0203e2b8(param_1, 0x3f5);
}
