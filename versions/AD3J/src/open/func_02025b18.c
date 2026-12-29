/* compiler: 1.2/base */
/* func_0201c17c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];
extern s32 func_02031a64(u8 *p);
extern void func_0202e660(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, u32 a);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_02025b18(u8 *param_1) {
    s32 uVar1;
    s32 iVar1;
    u8 *r6;

    uVar1 = func_02031a64(param_1);
    func_0202e660(param_1, 30, 49, -((s32) (((s64) (uVar1) * (258) + 0x800) >> 12)));
    iVar1 = func_02030920(param_1);
    if (iVar1 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_02137578 + 0xc)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    r6 = func_0203e8b8(param_1);
    if (r6 == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (r6 + 0x90)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar1 = func_ov002_02192cd8(param_1);
    goto test;
zero:
    iVar1 = 0;
test:
    if (iVar1 != 0) {
        return;
    }
    if (func_0203eb18(param_1) != 0) {
        func_02047c30(param_1, 8);
    }
}
