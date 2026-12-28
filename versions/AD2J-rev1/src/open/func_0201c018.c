/* compiler: 1.2/base */
/* func_0201bff4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern s32 func_020280ec(u8 *p);
extern s32 func_02024de8(u8 *p, s32 a, s32 b);
extern void func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 a);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);

void func_0201c018(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    u8 *iVar5;

    uVar1 = func_020280ec(param_1);
    iVar2 = func_02024de8(param_1, 0x18, ((s32) (((s64) (uVar1) * (s64) (85) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02024ce8(param_1, 0x18, 0x25, ((s32) (((s64) (uVar1) * (s64) (126) + 0x800) >> 12)));
    }
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 8)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar5 = (u8 *) func_02034f40(param_1);
    if (iVar5 == 0) {
        goto nul;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (iVar5 + 0x90) == 4) {
        goto b4;
    }
    if (*(s16 *) (iVar5 + 0x90) != 7) {
        goto done;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 1;
        }
    }
    goto done;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 8;
        }
    }
done:
    iVar2 = func_ov002_02193e98(param_1);
    goto tail;
nul:
    iVar2 = 0;
tail:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, 9);
}
