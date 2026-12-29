/* compiler: 1.2/base */
/* func_020b7318 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 *data_02156a18;
extern u8 *data_021554c8;
extern s32 func_020d03e8(u8 *p);
extern void func_020d0434(u8 *p, s32 a);
extern void func_020d0368(u8 *p, s32 a);
extern void func_020ea17c(void);
extern void func_021071c4(void);
extern void func_021071f0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e1330(void);
extern s32 func_020d02fc(u8 *p);
extern void func_020d055c(u8 *p);
extern void func_020d9f28(void);

void func_020d9bcc(u8 *param_1) {
    s32 bVar3;
    s32 sVar1;
    s32 s;
    u8 *obj;
    u8 *iVar4;
    u8 *q;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar3 = func_020d03e8(param_1);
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
    sVar1 = (s16) * (s32 *) (data_021554e8 + 0x34d8);
    switch (sVar1) {
        case 0:
            return;
        case 1:
            func_020d0434(param_1, 0x23);
            func_020d0368(param_1, 2);
            func_020ea17c();
            func_021071c4();
            return;
        case 2:
            func_021071f0(9, 0x2713, 0, (s32) func_020d9f28, 0);
            *(u16 *) (param_1 + 0x2a) = 1;
            return;
    }
    return;
O1:
    obj = data_02156a18;
    if (*(s32 *) (obj + 0xa4) == 0) {
        return;
    }
    sVar1 = *(s16 *) (obj + 0x9a);
    switch (sVar1) {
        case 0:
            iVar4                      = data_021554c8;
            q                          = iVar4 + 0x104;
            *(s16 *) (iVar4 + 0x104)   = *(s16 *) (data_021554e8 + 0x3520);
            *(s16 *) (q + 2)           = *(s16 *) (data_021554e8 + 0x3522);
            *(u16 *) (param_1 + 0x2e)  = 2;
            *(u16 *) (param_1 + 0x30)  = 0;
            *(u16 *) (param_1 + 0x100) = 2;
            return;
        case 1:
            break;
        default:
            return;
    }
    func_021071f0(9, 0x2712, 0, 0, 1);
    *(u16 *) (param_1 + 0x2a)         = 0;
    *(s32 *) (data_021554e8 + 0x34d8) = 0;
    func_020e1330();
    return;
C4:
    bVar3 = func_020d02fc(param_1);
    if (bVar3 == 0) {
        return;
    }
    *(u16 *) (param_1 + 0x2a) = 0;
    func_020d055c(param_1);
END:
    return;
}
