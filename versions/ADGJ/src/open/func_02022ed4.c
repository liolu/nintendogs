/* compiler: 1.2/base */
/* func_02019538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];
extern s32 func_02031a64(u8 *p);
extern void func_0202e660(u8 *p, u32 a, u32 b, s32 v);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, u32 n);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 v);

void func_02022ed4(u8 *param_1) {
    s32 iVar2;
    s32 uVar1;

    uVar1 = func_02031a64(param_1);
    func_0202e660(param_1, 30, 49, ((s32) ((((s64) (uVar1) * (s64) (258)) + 0x800) >> 12)));
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_02137578 + 0x4)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (iVar2 + 0x90)) {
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
