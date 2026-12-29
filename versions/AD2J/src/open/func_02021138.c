/* compiler: 1.2/base */
/* func_0201779c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*FP)(u8 *);

extern s32 data_02137578;
extern u32 func_02031a64(u8 *p);
extern s32 func_0202e660(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, s32 v);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 v);

void func_02021138(u8 *param_1) {
    s32 iVar2;
    u32 uVar1;
    s16 sv;

    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 11, 36, ((u32) ((((s64) (s32) (uVar1) * (s64) (s32) (163)) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 46, 80, ((u32) ((((s64) (s32) (uVar1) * (s64) (s32) (94)) + 0x800) >> 12)));
    }
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        (*(FP *) ((u8 *) &data_02137578 + 4))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    sv = *(s16 *) (iVar2 + 0x90);
    if (sv == 4) {
        goto b4;
    }
    if (sv != 7) {
        goto a8;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 1;
    }
    goto a8;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 8;
    }
a8:
    iVar2 = func_ov002_02192cd8(param_1);
    goto join;
zero:
    iVar2 = 0;
join:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, 0);
}
