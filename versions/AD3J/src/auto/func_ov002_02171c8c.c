/* compiler: 1.2/base */
/* func_ov003_0217722c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 w[3];
} T3;

extern u16 *data_021554b0;

extern s32 func_0202c748(u8 *p, s32 a);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern void func_02041614(u8 *p);
extern void func_02032b7c(u8 *p);
extern s32 func_02035e38(u8 *p, s32 a);
extern s32 func_0202c4f0(u8 *p);
extern s32 func_02041a0c(u8 *p);
extern void func_02047c30(u8 *p, s32 a);

void func_ov002_02171c8c(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u16 uVar3;

    bVar1                     = func_0202c748(param_1, 35);
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x378);
    if (*(s8 *) (param_1 + 0xb1) == 7) {
        *(s32 *) (param_1 + 0x26c) =
            *(s32 *) (param_1 + 0x2a0) + (*(s32 *) (param_1 + 0x18c) - (*(s32 *) (param_1 + 0x1a4) << 1));
        *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
        *(s32 *) (param_1 + 0x274) =
            *(s32 *) (param_1 + 0x2a8) + (*(s32 *) (param_1 + 0x194) - (*(s32 *) (param_1 + 0x1ac) << 1));
    } else {
        *(s32 *) (param_1 + 0x26c) =
            *(s32 *) (param_1 + 0x2a0) - (*(s32 *) (param_1 + 0x18c) + (*(s32 *) (param_1 + 0x1a4) << 1));
        *(s32 *) (param_1 + 0x270) = *(s32 *) (param_1 + 0x2a4);
        *(s32 *) (param_1 + 0x274) =
            *(s32 *) (param_1 + 0x2a8) - (*(s32 *) (param_1 + 0x194) + (*(s32 *) (param_1 + 0x1ac) << 1));
    }
    func_02042854(param_1);
    func_02040934(param_1, 0x300);
    func_02041614(param_1);
    if (*(s16 *) (param_1 + 0xf0) == 1) {
        func_02032b7c(param_1);
    }
    if (bVar1 == 0) {
        iVar2 = func_02035e38(param_1, 0);
        if (iVar2 != 0) {
            return;
        }
    }
    if (*(u8 *) (param_1 + 0xc5) == 0 || bVar1 == 0) {
        goto Lzero;
    }
    *(u16 *) (param_1 + 0x130) = *(u16 *) (param_1 + 0x130) + 1;
    iVar2                      = func_0202c4f0(param_1);
    if ((s32) * (u16 *) (param_1 + 0x10a) <= iVar2) {
        return;
    }
    if (*data_021554b0 == 1 || *data_021554b0 == 4) {
        func_02047c30(param_1, 0x3ab);
        return;
    }
    iVar2 = func_02041a0c(param_1);
    switch (iVar2) {
        case 0:
            func_02047c30(param_1, 0x3ab);
            return;
        case 1:
            func_02047c30(param_1, 0x3ad);
            return;
        case 2:
            func_02047c30(param_1, 0x3ae);
            return;
        case 3:
            func_02047c30(param_1, 0x3af);
            return;
        default:
            goto End;
    }
Lzero:
    if (bVar1 == 0) {
        goto L318;
    }
    uVar3 = 50;
    switch (*(u8 *) (param_1 + 0xc4)) {
        case 0:
            break;
        case 1:
        case 2:
            uVar3 = 50;
            break;
        case 3:
        case 4:
            uVar3 = 38;
            break;
        case 5:
        case 6:
            uVar3 = 20;
            break;
        case 7:
        case 8:
            uVar3 = 15;
            break;
    }
    if ((s32) * (u16 *) (param_1 + 0x10a) <= (s32) uVar3) {
        return;
    }
    if (*data_021554b0 == 1 || *data_021554b0 == 4) {
        func_02047c30(param_1, 0x3ab);
        return;
    }
    iVar2 = func_02041a0c(param_1);
    switch (iVar2) {
        case 0:
            func_02047c30(param_1, 0x3ab);
            return;
        case 1:
            func_02047c30(param_1, 0x3ad);
            return;
        case 2:
            func_02047c30(param_1, 0x3ae);
            return;
        case 3:
            func_02047c30(param_1, 0x3af);
            return;
        default:
            goto End;
    }
L318:
    if (*(u16 *) (param_1 + 0x10a) <= 200) {
        return;
    }
    if (*data_021554b0 == 1 || *data_021554b0 == 4) {
        func_02047c30(param_1, 0x3ab);
        return;
    }
    iVar2 = func_02041a0c(param_1);
    switch (iVar2) {
        case 0:
            func_02047c30(param_1, 0x3ab);
            return;
        case 1:
            func_02047c30(param_1, 0x3ad);
            return;
        case 2:
            func_02047c30(param_1, 0x3ae);
            return;
        case 3:
            func_02047c30(param_1, 0x3af);
            return;
        default:
            goto End;
    }
End:
    return;
}
