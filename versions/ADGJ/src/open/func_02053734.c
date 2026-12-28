/* compiler: 1.2/base */
/* func_0204a2e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(u8 *p);
extern void func_02056b9c(u8 *p, s32 a);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern BOOL func_0203edcc(u8 *p, u32 a);
extern BOOL func_0203ec64(u8 *p, u32 a);
extern void func_0203f798(u8 *p);
extern u32 func_0203921c(u8 *p);

void func_02053734(u8 *param_1) {
    s32 iVar2;
    BOOL bVar1;

    iVar2 = func_0203fa18(param_1);
    func_02056b9c(param_1, iVar2);
    func_0203f088(param_1);
    if (func_02032064(param_1, 0, 1) != 0) {
        return;
    }
    bVar1 = func_0203edcc(param_1, 0);
    if (bVar1) {
        return;
    }
    if (func_0203ec64(param_1, 0) != 0) {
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
    func_0203f798(param_1);
    func_0203921c(param_1);
}
