/* compiler: 1.2/base */
/* func_02017170 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];
extern s32 func_02031a64(u8 *p);
extern s32 func_0202e9ac(u8 *p, int a, int b, s32 c);
extern s32 func_0202e660(u8 *p, int a, int b, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, int v);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, int a, int b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, int v);

static inline s32 FXM(s32 x, s32 k) {
    s64 v = (s64) x * k + 0x800;
    return (s32) (v >> 12);
}

void func_02020b0c(u8 *param_1) {
    s32 iVar2;
    u8 *iVar5;
    s32 r;

    r     = func_02031a64(param_1);
    iVar2 = func_0202e9ac(param_1, 0xb, 0x1a, FXM(r, 149));
    if (iVar2 == 0) {
        r = func_02031a64(param_1);
        func_0202e9ac(param_1, 0x2a, 0x3c, FXM(r, 100));
    }
    r     = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 6, 0x1c, -FXM(r, 93));
    if (iVar2 == 0) {
        r = func_02031a64(param_1);
        func_0202e660(param_1, 0x2b, 0x42, -FXM(r, -421));
    }
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        (*(void (**)(u8 *))(data_02137578 + 0x10))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar5 = func_0203e8b8(param_1);
    if (iVar5 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    if (*(s16 *) (iVar5 + 0x90) == 4) {
        goto b4;
    }
    if (*(s16 *) (iVar5 + 0x90) != 7) {
        goto after;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 1;
        }
    }
    goto after;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 8;
        }
    }
after:
    iVar2 = func_ov002_02192cd8(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, 123);
}
