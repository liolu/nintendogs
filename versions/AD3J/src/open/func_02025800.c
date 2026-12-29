/* compiler: 1.2/base */
/* func_0201be64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137578;
extern int func_02030920(int p);
extern void func_02026b8c(int p);
extern void func_0203f138(int p, int a);
extern int func_0203e8b8(int p);
extern void func_02047bf8(int p, int a, int b);
extern int func_ov002_02192cd8(int p);
extern int func_0203eb18(int p);
extern void func_02047c30(int p, int a);
extern s32 func_0202e660(int p, int a, int b, u32 c);
extern s32 func_0202e760(int p, int a, u32 b);
extern u32 func_02031a64(int p);

void func_02025800(int param_1) {
    s32 iVar1;

    if (func_0202e760(param_1, 24,
                      0 - ((u32) ((s32) (((s64) (s32) (func_02031a64(param_1)) * (s64) (s32) (85) + 0x800) >> 12)))) == 0) {
        func_0202e660(param_1, 24, 37,
                      0 - ((u32) ((s32) (((s64) (s32) (func_02031a64(param_1)) * (s64) (s32) (126) + 0x800) >> 12))));
    }
    if (func_02030920(param_1) != 0) {
        ((void (*)(int))(*(u32 *) ((u8 *) &data_02137578 + 12)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar1 = func_0203e8b8(param_1);
    if (iVar1 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    if (*(s16 *) (iVar1 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (iVar1 + 0x90) != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 1;
        }
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 8;
        }
    }
call:
    iVar1 = func_ov002_02192cd8(param_1);
    goto check;
zero:
    iVar1 = 0;
check:
    if (iVar1 != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    func_02047c30(param_1, 10);
}
