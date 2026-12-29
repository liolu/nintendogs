/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_0218c050 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554c8;
extern s32 func_0204deb4(void);
extern s32 func_0202da74(void);
extern s32 func_0203781c(u8 *p);
extern s32 func_020377e8(u8 *p);
extern s32 func_020430dc(u8 *p);
extern void func_0206b570(s32 a, s32 b);
extern u8 *func_0206baec(void);

void func_ov002_02186c30(u8 *param_1, s32 param_2) {
    s32 iVar2;

    if (((*(u16 *) (data_021554c8 + 0x84) & 2) != 0) && (func_0204deb4() == 0) && (iVar2 = func_0202da74(), iVar2 == 0) &&
        (param_2 == 0)) {
        *(s16 *) (param_1 + 0x104) = *(s16 *) (param_1 + 0x104) + 1;
    }
    if ((*(u16 *) (data_021554c8 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
        if (0x3c < *(u16 *) (param_1 + 0x128)) {
            *(u16 *) (param_1 + 0x104) = 0;
        }
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    if (*(s16 *) (param_1 + 0x104) < 4) {
        return;
    }
    if (func_0203781c(param_1) != 0) {
        return;
    }
    if (func_020377e8(param_1) != 0) {
        return;
    }
    if (func_0204deb4() != 0) {
        return;
    }
    if (func_0202da74() != 0) {
        return;
    }
    *(u16 *) (param_1 + 0x104) = 0;
    if (func_020430dc(param_1) == 0) {
        return;
    }
    func_0206b570(1, -1);
    iVar2                   = (s32) func_0206baec() + 136;
    *(u32 *) (iVar2 + 0x6c) = 0;
}
