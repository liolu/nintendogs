/* compiler: 1.2/base */
/* func_0204a3b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203fa18(u8 *p);
void func_02030fa8(s32 a, s32 *b);
void func_0209924c(s32 *a, s32 *b, s32 *c);
void func_02030f94(s32 a, u32 *b);
void func_02042854(u8 *p);
void func_02040934(u8 *p, s32 a);
void func_0203f088(u8 *p);
s32 func_02032064(u8 *p, s32 a, s32 b);
s32 func_0203edcc(u8 *p, s32 a);
s32 func_0203ec64(u8 *p, s32 a);
void func_0203f798(u8 *p);
void func_0203921c(u8 *p);

void func_02053628(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 aiStack_18[3];

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02030fa8(iVar2, aiStack_18);
        func_0209924c((s32 *) (param_1 + 0x2a0), aiStack_18, (s32 *) (param_1 + 0x26c));
        func_02030f94(iVar2, (u32 *) (param_1 + 0x3d8));
        func_02042854(param_1);
        func_02040934(param_1, 0x302);
    }
    func_0203f088(param_1);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    bVar1 = func_0203edcc(param_1, 0);
    if (bVar1 != 0) {
        return;
    }
    iVar3 = func_0203ec64(param_1, 0);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != 0) {
        s32 xs = *(s16 *) ((u8 *) iVar2 + 0xe8);
        if (xs < 0x28f) {
            goto ZERO;
        }
        if (xs <= 656) {
            bVar1 = 1;
            goto TEST;
        }
    ZERO:
        bVar1 = 0;
    TEST:
        if (bVar1 != 0) {
            return;
        }
    }
    func_0203f798(param_1);
    func_0203921c(param_1);
}
