/* compiler: 1.2/base */
/* func_020b7318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern u8 *data_02159e64;
extern u8 *data_0215a064;
extern s32 func_02116da0(u8 *p);
extern void func_02116dec(u8 *p, s32 a);
extern void func_02116d20(u8 *p, s32 a);
extern void func_020e2810(void);
extern void func_020d2c38(void);
extern void func_020d2c64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d8fd0(void);
extern s32 func_02116cb4(u8 *p);
extern void func_02116f14(u8 *p);
extern void func_02120b2c(void);

void func_021207d0(u8 *param_1) {
    s32 bVar3;
    s32 sVar1;
    s32 s;
    u8 *obj;
    u8 *iVar4;
    u8 *q;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar3 = func_02116da0(param_1);
            if (bVar3 != 0) {
                *(u16 *) (param_1 + 0x2a) = 0;
            }
            return;
        case 1:
            goto C1;
        case 2:
        case 3:
            goto END;
        case 4:
            goto C4;
        default:
            goto END;
    }
C1:
    s = *(s16 *) (param_1 + 0x2a);
    if (s == 0) {
        goto Z1;
    }
    if (s == 1) {
        goto O1;
    }
    return;
Z1:
    sVar1 = (s16) * (s32 *) (data_02159e70 + 0x486c);
    switch (sVar1) {
        case 0:
            return;
        case 1:
            func_02116dec(param_1, 0x23);
            func_02116d20(param_1, 2);
            func_020e2810();
            func_020d2c38();
            return;
        case 2:
            func_020d2c64(9, 0x2713, 0, (s32) func_02120b2c, 0);
            *(u16 *) (param_1 + 0x2a) = 1;
            return;
    }
    return;
O1:
    obj = data_02159e64;
    if (*(s32 *) (obj + 0xa4) == 0) {
        return;
    }
    sVar1 = *(s16 *) (obj + 0x9a);
    switch (sVar1) {
        case 0:
            iVar4                      = data_0215a064;
            q                          = iVar4 + 0x104;
            *(s16 *) (iVar4 + 0x104)   = *(s16 *) (data_02159e70 + 0x48b4);
            *(s16 *) (q + 2)           = *(s16 *) (data_02159e70 + 0x48b6);
            *(u16 *) (param_1 + 0x2e)  = 2;
            *(u16 *) (param_1 + 0x30)  = 0;
            *(u16 *) (param_1 + 0x100) = 2;
            return;
        case 1:
            break;
        default:
            return;
    }
    func_020d2c64(9, 0x2712, 0, 0, 1);
    *(u16 *) (param_1 + 0x2a)         = 0;
    *(s32 *) (data_02159e70 + 0x486c) = 0;
    func_020d8fd0();
    return;
C4:
    bVar3 = func_02116cb4(param_1);
    if (bVar3 == 0) {
        return;
    }
    *(u16 *) (param_1 + 0x2a) = 0;
    func_02116f14(param_1);
END:
    return;
}
