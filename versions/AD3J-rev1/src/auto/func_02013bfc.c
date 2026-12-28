/* compiler: 1.2/base */
/* func_02013bf8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02022b38(u8 *p);
extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_0202c938(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020352c0(u8 *p, s32 a);
extern s32 func_02027f40(u8 *p, s32 a);
extern s32 func_0200938c(u8 *p, s32 a, s32 b, void *c, s32 d);
extern u32 func_020280f8(u8 *p);
extern void func_020091f8(u8 *p, s32 a, s32 b);

void func_02013bfc(u8 *param_1) {
    BOOL bVar1;
    BOOL bA;
    s32 iVar2;
    s32 idx;
    u8 *q;
    u32 uVar3;
    u8 *obj;

    func_02022b38(param_1);
    bA = (param_1[0xc6] != 0);
    if (bA) {
        iVar2 = func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), param_1[0xc7]);
        bA    = (iVar2 != 0);
    }
    q = func_02034f40(param_1);
    if (q != NULL) {
        func_0203e280(param_1, 2, 1);
        switch (*(s16 *) (q + 0x90)) {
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
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        iVar2 = 1;
        goto join;
    }
    iVar2 = func_020286ec(param_1, 0, 0);
    if (iVar2 != 0) {
        iVar2 = 1;
        goto join;
    }
    if (bA) {
        goto zero;
    }
    iVar2 = func_0202c938(param_1, 0);
    if (iVar2 != 0) {
        iVar2 = 1;
        goto join;
    }
zero:
    iVar2 = 0;
join:
    if (iVar2 != 0) {
        bVar1 = TRUE;
    } else {
        iVar2 = func_020351a0(param_1);
        if (iVar2 == 0) {
            bVar1 = FALSE;
        } else {
            func_0203e2b8(param_1, 0);
            bVar1 = TRUE;
        }
    }
    if (*(s16 *) (param_1 + 0x150) == 0x113 && (iVar2 = func_020352c0(param_1, 0x13), iVar2 != 0) &&
        ((iVar2 = func_02027f40(param_1, 7), (iVar2 >> 9) < 5) &&
         (idx = func_0200938c(param_1, 0x3e, 2, (void *) 0, 0), idx != -1))) {
        uVar3                 = func_020280f8(param_1);
        obj                   = *(u8 **) (param_1 + idx * 4 + 0x914);
        *(s32 *) (obj + 0x44) = ((s32) (((s64) ((s32) uVar3) * (0xe66) + 0x800) >> 12));
    }
    if (!bVar1 && func_020352c0(param_1, 0x45) == 0) {
        return;
    }
    func_020091f8(param_1, 0x3e, 2);
    return;
}
