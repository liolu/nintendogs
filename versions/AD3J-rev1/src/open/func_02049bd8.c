/* compiler: 1.2/base */
/* func_0204a2e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(u8 *p);
extern void func_0204c9ec(u8 *p, s32 a);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern BOOL func_02035454(u8 *p, u32 a);
extern BOOL func_020352ec(u8 *p, u32 a);
extern void func_02035e20(u8 *p);
extern u32 func_0202f8a4(u8 *p);

void func_02049bd8(u8 *param_1) {
    s32 iVar2;
    BOOL bVar1;

    iVar2 = func_020360a0(param_1);
    func_0204c9ec(param_1, iVar2);
    func_02035710(param_1);
    if (func_020286ec(param_1, 0, 1) != 0) {
        return;
    }
    bVar1 = func_02035454(param_1, 0);
    if (bVar1) {
        return;
    }
    if (func_020352ec(param_1, 0) != 0) {
        return;
    }
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0xe8) < 655) {
            goto bz;
        }
        if (*(s16 *) (iVar2 + 0xe8) > 656) {
            goto bz;
        }
        bVar1 = TRUE;
        goto chk;
    bz:
        bVar1 = FALSE;
    chk:
        if (bVar1) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
