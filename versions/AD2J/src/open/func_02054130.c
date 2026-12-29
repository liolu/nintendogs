/* compiler: 1.2/base */
/* func_0204aeb0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_0203fa18(u8 *p);
extern u32 func_02031a64(u8 *p);
extern void func_0202e9ac(u8 *p, s32 a, s32 b, u32 c);
extern void func_02042870(u8 *p);
extern void func_02030f94(u8 *p, u8 *q);
extern void func_02040934(u8 *p, s32 a);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_0203ec64(u8 *p, s32 a);
extern void func_0203f798(u8 *p);
extern void func_0203921c(u8 *p);

void func_02054130(u8 *param_1) {
    u8 *iVar2;
    s32 iVar4;
    s32 bVar1;
    s32 uVar3;
    s64 lv;
    s32 x;
    s32 y;

    iVar2 = func_0203fa18(param_1);
    uVar3 = (s32) func_02031a64(param_1);
    lv    = (s64) uVar3 * 279 + 0x800;
    func_0202e9ac(param_1, 16, 38, (u32) (lv >> 12));
    if (iVar2 != NULL) {
        func_02042870(param_1);
        func_02030f94(iVar2, param_1 + 0x278);
        func_02040934(param_1, 0x300);
    }
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_0203edcc(param_1, 0)) {
        return;
    }
    iVar4 = func_0203ec64(param_1, 0);
    if (iVar4 != 0) {
        return;
    }
    if (iVar2 == NULL) {
        goto zero;
    }
    x = *(s16 *) (iVar2 + 0xe8);
    if (x < 0x282) {
        goto zA;
    }
    if (x <= 0x284) {
        bVar1 = 1;
        goto tA;
    }
zA:
    bVar1 = 0;
tA:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto t1;
    }
    if (x < 0x259) {
        goto zB;
    }
    if (x <= 0x25f) {
        bVar1 = 1;
        goto tB;
    }
zB:
    bVar1 = 0;
tB:
    if (bVar1 == 0) {
        goto z3;
    }
    y = *(s16 *) (iVar2 + 0xec);
    if (y < 0x282) {
        goto zC;
    }
    if (y <= 0x284) {
        bVar1 = 1;
        goto tC;
    }
zC:
    bVar1 = 0;
tC:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto t1;
    }
z3:
    bVar1 = 0;
t1:
    if (bVar1 != 0) {
        return;
    }
zero:
    func_0203f798(param_1);
    func_0203921c(param_1);
}
