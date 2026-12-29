/* compiler: 1.2/base */
/* func_0201888c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];
extern u32 func_02031a64(int a);
extern void func_0202e760(int a, int b, u32 c);
extern s32 func_02030920(int a);
extern void func_02026b8c(int a);
extern void func_0203f138(int a, int b);
extern int func_0203e8b8(int a);
extern void func_02047bf8(int a, int b, int c);
extern int func_ov002_02192cd8(int a);
extern s32 func_0203eb18(int a);
extern void func_02047c30(int a, int b);

void func_02022228(int param_1) {
    u32 uVar1;
    int iVar2;

    uVar1 = func_02031a64(param_1);
    func_0202e760(param_1, 106, -(u32) ((((s64) (s32) uVar1) * 34 + 0x800) >> 12));
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        (*(void (**)(int))(data_02137578 + 0x8))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 2, 1);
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
        iVar2 = func_ov002_02192cd8(param_1);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, 7);
}
