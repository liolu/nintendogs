/* compiler: 1.2/base */
/* func_ov003_0217e0b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 v);
extern void func_020357c0(u8 *p, s32 v);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_020352ec(u8 *p, s32 a);
extern s32 func_020280ec(u8 *p);
extern void func_0202f8a4(u8 *p);

void func_ov002_02179d74(u8 *param_1) {
    s32 iVar1;
    s32 iVar2;

    func_02038edc(param_1);
    iVar1 = func_02036fbc(param_1, 0x392);
    func_020357c0(param_1, 1);
    if (*(u16 *) (param_1 + 0x10a) > 40) {
        if (func_020286ec(param_1, 0, 1) != 0) {
            return;
        }
    }
    iVar2 = func_020352ec(param_1, 0);
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020280ec(param_1);
    if (iVar1 >= iVar2 * 64) {
        goto late;
    }
    func_0202f8a4(param_1);
    return;
late:
    if (*(u16 *) (param_1 + 0x10a) <= 400) {
        return;
    }
    func_0202f8a4(param_1);
}
