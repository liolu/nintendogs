/* compiler: 1.2/base */
/* func_0204c584 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

s32 func_0203f9b0(u8 *p);
void func_02030fa8(s32 a, s32 *b);
void func_02030f94(s32 a, u32 *b);
void func_02042854(u8 *p);
void func_02040934(u8 *p, s32 a);
void func_0203f088(u8 *p);
s32 func_02032064(u8 *p, s32 a, s32 b);
s32 func_0203edcc(u8 *p, s32 a);
s32 func_0203ec64(u8 *p, s32 a);
void func_02042c24(u8 *p);

void func_02055824(u8 *param_1) {
    s32 st[3];
    s32 iVar4;
    s32 iVar5;
    s32 sum;
    s32 d0;
    s32 d2;

    iVar4 = func_0203f9b0(param_1);
    if (iVar4 != 0) {
        func_02030fa8(iVar4, st);
        func_02030f94(iVar4, (u32 *) (param_1 + 0x3d8));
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
        func_02042854(param_1);
        func_02040934(param_1, 0x302);
    }
    func_0203f088(param_1);
    iVar5 = func_02032064(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        return;
    }
    iVar5 = func_0203ec64(param_1, 0);
    if (iVar5 != 0) {
        return;
    }
    if (iVar4 != 0 && *(u16 *) (param_1 + 0x10a) <= 60) {
        return;
    }
    func_02042c24(param_1);
}
