/* compiler: 1.2/base */
/* func_0201888c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern u32 func_020280ec(int a);
extern void func_02024de8(int a, int b, u32 c);
extern s32 func_02026fa8(int a);
extern void func_0201d214(int a);
extern void func_020357c0(int a, int b);
extern int func_02034f40(int a);
extern void func_0203e280(int a, int b, int c);
extern int func_ov002_02193e98(int a);
extern s32 func_020351a0(int a);
extern void func_0203e2b8(int a, int b);

void func_020188b0(int param_1) {
    u32 uVar1;
    int iVar2;

    uVar1 = func_020280ec(param_1);
    func_02024de8(param_1, 106, -(u32) ((((s64) (s32) uVar1) * 34 + 0x800) >> 12));
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        (*(void (**)(int))(data_0213830c + 0x8))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 2, 1);
        switch (*(s16 *) (iVar2 + 0x90)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(s32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(s32 *) (param_1 + 0x188) = 8;
                }
                break;
        }
        iVar2 = func_ov002_02193e98(param_1);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, 7);
}
