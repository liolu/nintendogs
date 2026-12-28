/* compiler: 1.2/base */
/* func_0204c584 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

s32 func_02036038(u8 *p);
void func_02027630(s32 a, s32 *b);
void func_0202761c(s32 a, u32 *b);
void func_02038edc(u8 *p);
void func_02036fbc(u8 *p, s32 a);
void func_02035710(u8 *p);
s32 func_020286ec(u8 *p, s32 a, s32 b);
s32 func_02035454(u8 *p, s32 a);
s32 func_020352ec(u8 *p, s32 a);
void func_020392ac(u8 *p);

void func_0204beac(u8 *param_1) {
    s32 st[3];
    s32 iVar4;
    s32 iVar5;
    s32 sum;
    s32 d0;
    s32 d2;

    iVar4 = func_02036038(param_1);
    if (iVar4 != 0) {
        func_02027630(iVar4, st);
        func_0202761c(iVar4, (u32 *) (param_1 + 0x3d8));
        iVar5 = *(s32 *) (param_1 + 0x2a0);
        d0    = st[0] - iVar5;
        d2    = st[2] - *(s32 *) (param_1 + 0x2a8);
        sum   = ((s32) (((s64) (d0) * (*(s32 *) (param_1 + 0x18c)) + 0x800) >> 12)) +
              ((s32) (((s64) (d2) * (*(s32 *) (param_1 + 0x194)) + 0x800) >> 12));
        if (sum > 0) {
            *(s32 *) (param_1 + 0x26c) = (iVar5 + (d0 >> 2)) - d2;
            *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
            *(s32 *) (param_1 + 0x274) = *(s32 *) (param_1 + 0x2a8) + (d2 >> 2) + d0;
        } else {
            *(s32 *) (param_1 + 0x26c) = (iVar5 + (d0 >> 2)) + d2;
            *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
            *(s32 *) (param_1 + 0x274) = (*(s32 *) (param_1 + 0x2a8) + (d2 >> 2)) - d0;
        }
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x302);
    }
    func_02035710(param_1);
    iVar5 = func_020286ec(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    iVar5 = func_020352ec(param_1, 0);
    if (iVar5 != 0) {
        return;
    }
    if (iVar4 != 0 && *(u16 *) (param_1 + 0x10a) <= 60) {
        return;
    }
    func_020392ac(param_1);
}
