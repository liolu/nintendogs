/* compiler: 1.2/base */
/* func_02018fb4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02137578[];
extern int func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, int a);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, int a, int b);
extern int func_ov002_02192cd8(u8 *p);
extern int func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, int a);
extern s32 func_02031a64(u8 *p);
extern s32 func_0202e660(u8 *p, s32 a, s32 b, u32 c);

void func_02022950(u8 *param_1) {
    int iVar1;
    u8 *p;
    s16 st;
    s32 uVar1;

    uVar1 = func_02031a64(param_1);
    iVar1 = func_0202e660(param_1, 23, 39, (u32) - ((s32) (((s64) (uVar1) * (115) + 0x800) >> 12)));
    if (iVar1 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 45, 69, (u32) - ((s32) (((s64) (uVar1) * (122) + 0x800) >> 12)));
    }
    iVar1 = func_02030920(param_1);
    if (iVar1 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_02137578 + 4)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    p = func_0203e8b8(param_1);
    if (p == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    st = *(s16 *) (p + 0x90);
    if (st == 4) {
        goto c4;
    }
    if (st != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
call:
    iVar1 = func_ov002_02192cd8(param_1);
    goto test;
zero:
    iVar1 = 0;
test:
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 == 0) {
        return;
    }
    func_02047c30(param_1, 4);
}
