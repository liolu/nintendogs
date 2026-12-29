/* compiler: 1.2/base */
/* func_0200f5b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u32 a);
extern void func_0202e838(int a, int b, s32 c);
extern int func_0203eb18(int a);
extern int func_0203f9b0(int a);
extern void func_02030f94(int a, u32 *b);
extern int func_0203e8b8(int a);
extern void func_02047bf8(int a, int b, int c);
extern int func_ov002_02192cd8(int a);
extern void func_02042c24(int a);

void func_02018ebc(int param_1) {
    s32 uVar1;
    int iVar2;
    int iVar3;
    s16 t;

    uVar1 = func_02031a64(param_1);
    func_0202e838(param_1, 1, ((s32) ((((s64) (s32) (uVar1)) * (0x1eb) + 0x800) >> 12)));
    iVar2 = func_0203eb18(param_1);
    iVar3 = func_0203f9b0(param_1);
    if (iVar3 != 0) {
        func_02030f94(iVar3, (u32 *) (param_1 + 0x3d8));
    }
    iVar3 = func_0203e8b8(param_1);
    if (iVar3 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    t = *(s16 *) (iVar3 + 0x90);
    if (t == 4) {
        goto c4;
    }
    if (t != 7) {
        goto dflt;
    }
    goto c7;
c4:
    if ((*(s8 *) (param_1 + 0xa4) != 5) && (*(s8 *) (param_1 + 0xa4) != 4)) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto dflt;
c7:
    if ((*(s8 *) (param_1 + 0xa4) != 5) && (*(s8 *) (param_1 + 0xa4) != 4)) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
dflt:
    iVar3 = func_ov002_02192cd8(param_1);
    goto join;
zero:
    iVar3 = 0;
join:
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 == 0) {
        return;
    }
    func_02042c24(param_1);
}
