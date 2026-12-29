/* compiler: 1.2/base */
/* func_0204be88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern BOOL func_0203edcc(u8 *p, u32 a);
extern BOOL func_0203ec64(u8 *p, u32 a);
extern void func_02047c30(u8 *p, s32 v);
extern void func_0203f798(u8 *p);
extern u32 func_0203921c(u8 *p);

u32 func_02055120(u8 *param_1, u8 *param_2, s32 param_3) {
    BOOL bVar1;
    s32 iVar2;

    func_0203f088(param_1);
    iVar2 = func_02032064(param_1, 0, 1);
    if (iVar2 != 0) {
        return 1;
    }
    bVar1 = func_0203edcc(param_1, 0);
    if (bVar1) {
        return 1;
    }
    bVar1 = func_0203ec64(param_1, 0);
    if (bVar1) {
        return 1;
    }
    if (*(s16 *) (param_1 + 250) == 27) {
        func_02047c30(param_1, 0x281);
        *(s16 *) (param_1 + 250) = 0;
        goto ret0;
    }
    if (param_2 == 0) {
        goto rf;
    }
    if (param_3 == 0) {
        goto ret0;
    }
    if (*(s16 *) (param_2 + 0xe8) < 632) {
        goto bz;
    }
    if (*(s16 *) (param_2 + 0xe8) > 635) {
        goto bz;
    }
    bVar1 = TRUE;
    goto chk;
bz:
    bVar1 = FALSE;
chk:
    if (bVar1 != 0) {
        goto ret0;
    }
rf:
    func_0203f798(param_1);
    return func_0203921c(param_1);
ret0:
    return 0;
}
