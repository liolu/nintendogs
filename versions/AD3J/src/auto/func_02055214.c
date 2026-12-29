/* compiler: 1.2/base */
/* func_0204b484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(int a);
extern void func_02030fa8(int a, int b);
extern void func_0209924c(int a, int b, int c);
extern void func_02030f94(int a, int b);
extern void func_02042854(int a);
extern void func_02040934(int a, int b);
extern void func_0203f088(int a);
extern s32 func_02032064(int a, int b, int c);
extern s32 func_0203edcc(int a, int b);
extern s32 func_0203ec64(int a, int b);
extern void func_0203f798(int a);
extern void func_0203921c(int a);
extern void func_020392d8(int a);
extern s32 func_0203eb18(int a);
extern s32 func_02031050(int a, int b);
extern u32 func_0204dcd0(void);
extern void func_0203f78c(int a, s16 b);
extern void func_02047c30(int a, int b);
extern void func_020309bc(int a, int b);

void func_02055214(int param_1) {
    int iVar2;
    int iVar3;
    u32 uVar4;
    int bVar1;
    s8 t1;
    int t2;
    int aiStack_18[3];

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02030fa8(iVar2, (int) aiStack_18);
        func_0209924c(param_1 + 0x2a0, (int) ((u32) aiStack_18 | 0), param_1 + 0x26c);
        func_02030f94(iVar2, param_1 + 0x3d8);
        func_02042854(param_1);
        func_02040934(param_1, 0x302);
    }
    func_0203f088(param_1);
    if (func_02032064(param_1, 0, 1) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_0203ec64(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto end;
    }
    func_0203921c(param_1);
    func_0203f798(param_1);
    bVar1 = 1;
end:
    if (bVar1) {
        return;
    }
    iVar2 = func_0203fa18(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 200) {
        func_0203f798(param_1);
        func_020392d8(param_1);
        return;
    }
    if (iVar2 == 0) {
        func_0203f798(param_1);
        func_0203921c(param_1);
        return;
    }
    if (func_0203eb18(iVar2) == 0) {
        return;
    }
    iVar3 = func_02031050(param_1, iVar2);
    if (iVar3 != -1) {
        if (iVar3 == 0) {
            goto zero;
        }
        if (iVar3 != 1) {
            return;
        }
        func_0203f798(param_1);
        func_020392d8(param_1);
        return;
    zero:
        func_0203f798(param_1);
        func_020392d8(param_1);
        return;
    }
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x100) == 0) {
        func_020392d8(param_1);
        return;
    }
    t1 = (s8) (*(s8 *) (param_1 + 0xa4) - 4);
    if ((u8) t1 <= 1) {
        return;
    }
    t1 = (s8) (*(s8 *) (iVar2 + 0xa4) - 4);
    if ((u8) t1 <= 1) {
        return;
    }
    t2 = *(s8 *) (iVar2 + 136);
    func_0203f78c(param_1, (s16) t2);
    func_02047c30(param_1, 0x273);
    t2 = *(s8 *) (param_1 + 136);
    func_0203f78c(iVar2, (s16) t2);
    func_020309bc(iVar2, 22);
}
