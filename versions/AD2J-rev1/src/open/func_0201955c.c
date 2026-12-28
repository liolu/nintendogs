/* compiler: 1.2/base */
/* func_02019538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern s32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, u32 a, u32 b, s32 v);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 n);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);

void func_0201955c(u8 *param_1) {
    s32 iVar2;
    s32 uVar1;

    uVar1 = func_020280ec(param_1);
    func_02024ce8(param_1, 30, 49, ((s32) ((((s64) (uVar1) * (s64) (258)) + 0x800) >> 12)));
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 0x4)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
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
    iVar2 = func_ov002_02193e98(param_1);
    goto join;
zero:
    iVar2 = 0;
join:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, 0);
}
