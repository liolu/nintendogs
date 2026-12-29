/* compiler: 1.2/base */
/* func_02018e28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137578[];
extern s32 func_02031a64(u8 *p);
extern s32 func_0202e660(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, s32 a);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 a);

void func_020227c4(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    u8 *r5;
    s16 v;

    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 23, 39, ((s32) (((s64) (uVar1) * (115) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 45, 69, ((s32) (((s64) (uVar1) * (122) + 0x800) >> 12)));
    }
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *)) data_02137578[1])(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    r5 = func_0203e8b8(param_1);
    if (r5 == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    v = *(s16 *) (r5 + 0x90);
    if (v == 4) {
        goto case4;
    }
    if (v != 7) {
        goto done;
    }
    goto case7;
case4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 1;
    }
    goto done;
case7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 8;
    }
done:
    iVar2 = func_ov002_02192cd8(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    func_02047c30(param_1, 4);
}
