/* compiler: 1.2/base */
/* func_020b7318 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 *data_021534f4;
extern u8 *data_021538d8;
extern s32 func_020aa9f4(u8 *p);
extern void func_020aaa40(u8 *p, s32 a);
extern void func_020aa974(u8 *p, s32 a);
extern void func_020e5c04(void);
extern void func_02094fb4(void);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020dc980(void);
extern s32 func_020aa908(u8 *p);
extern void func_020aab68(u8 *p);
extern void func_020b47c4(void);

void func_020b4468(u8 *param_1) {
    s32 bVar3;
    s32 sVar1;
    s32 s;
    u8 *obj;
    u8 *iVar4;
    u8 *q;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar3 = func_020aa9f4(param_1);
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
    sVar1 = (s16) * (s32 *) (data_02154940 + 0x3690);
    switch (sVar1) {
        case 0:
            return;
        case 1:
            func_020aaa40(param_1, 0x23);
            func_020aa974(param_1, 2);
            func_020e5c04();
            func_02094fb4();
            return;
        case 2:
            func_02094fe0(9, 0x2713, 0, (s32) func_020b47c4, 0);
            *(u16 *) (param_1 + 0x2a) = 1;
            return;
    }
    return;
O1:
    obj = data_021534f4;
    if (*(s32 *) (obj + 0xa4) == 0) {
        return;
    }
    sVar1 = *(s16 *) (obj + 0x9a);
    switch (sVar1) {
        case 0:
            iVar4                      = data_021538d8;
            q                          = iVar4 + 0x104;
            *(s16 *) (iVar4 + 0x104)   = *(s16 *) (data_02154940 + 0x36d8);
            *(s16 *) (q + 2)           = *(s16 *) (data_02154940 + 0x36da);
            *(u16 *) (param_1 + 0x2e)  = 2;
            *(u16 *) (param_1 + 0x30)  = 0;
            *(u16 *) (param_1 + 0x100) = 2;
            return;
        case 1:
            break;
        default:
            return;
    }
    func_02094fe0(9, 0x2712, 0, 0, 1);
    *(u16 *) (param_1 + 0x2a)         = 0;
    *(s32 *) (data_02154940 + 0x3690) = 0;
    func_020dc980();
    return;
C4:
    bVar3 = func_020aa908(param_1);
    if (bVar3 == 0) {
        return;
    }
    *(u16 *) (param_1 + 0x2a) = 0;
    func_020aab68(param_1);
END:
    return;
}
