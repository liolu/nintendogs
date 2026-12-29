/* compiler: 1.2/base */
/* func_0204aa60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_0203fa18(u8 *p);
extern void func_02030fa8(u8 *p, s32 *q);
extern void func_0209924c(u8 *a, s32 *b, u8 *c);
extern void func_02030f94(u8 *p, u8 *q);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_0203ec64(u8 *p, s32 a);
extern void func_0203f798(u8 *p);
extern void func_0203921c(u8 *p);

void func_02053cd8(u8 *param_1) {
    u8 *iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 aiStack_18[3];

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != NULL) {
        func_02030fa8(iVar2, aiStack_18);
        func_0209924c(param_1 + 0x2a0, aiStack_18, param_1 + 0x26c);
        func_02030f94(iVar2, param_1 + 0x3d8);
        func_02042854(param_1);
        func_02040934(param_1, 0x302);
    }
    func_0203f088(param_1);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    bVar1 = func_0203edcc(param_1, 0);
    if (bVar1) {
        return;
    }
    iVar3 = func_0203ec64(param_1, 0);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != NULL) {
        s16 v = *(s16 *) (iVar2 + 0xe8);
        if (v < 0x289) {
            goto zero;
        }
        if (v <= 0x28a) {
            bVar1 = 1;
            goto test;
        }
    zero:
        bVar1 = 0;
    test:
        if (bVar1) {
            return;
        }
    }
    func_0203f798(param_1);
    func_0203921c(param_1);
}
