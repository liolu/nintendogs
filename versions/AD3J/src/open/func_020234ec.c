/* compiler: 1.2/base */
/* func_02019b50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];

u32 func_02031a64(u8 *p);
s32 func_0202e660(u8 *p, u32 a, u32 b, u32 c);
s32 func_02030920(u8 *p);
void func_02026b8c(u8 *p);
void func_0203f138(u8 *p, u32 a);
u8 *func_0203e8b8(u8 *p);
void func_02047bf8(u8 *p, u32 a, u32 b);
s32 func_ov002_02192cd8(u8 *p);
s32 func_0203eb18(u8 *p);
void func_02047c30(u8 *p, u32 a);

void func_020234ec(u8 *param_1) {
    s32 iVar2;
    u32 uVar1;
    u8 *q;

    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 0x17, 0x25, ((u32) ((((s64) (s32) (uVar1)) * ((s64) (s32) (0x62)) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 0x25, 0x3c, ((u32) ((((s64) (s32) (uVar1)) * ((s64) (s32) (0x2f)) + 0x800) >> 12)));
    }
    if (func_02030920(param_1) != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_02137578 + 8)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    q = func_0203e8b8(param_1);
    if (q == 0) {
        goto LAB_zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (q + 0x90)) {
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
    iVar2 = func_ov002_02192cd8(param_1);
    goto LAB_join;
LAB_zero:
    iVar2 = 0;
LAB_join:
    if (iVar2 != 0) {
        return;
    }
    if (func_0203eb18(param_1) != 0) {
        func_02047c30(param_1, 7);
    }
}
