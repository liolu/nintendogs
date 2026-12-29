/* compiler: 1.2/base */
/* func_02044cfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a674[];
extern u32 func_0203fa18(u8 *p);
extern u32 func_02039230(u8 *p);
extern void func_0203921c(u8 *p);
extern u8 func_02032b7c(u8 *p);
extern s32 func_0204dfa8(void);
extern u32 func_020430dc(u8 *p);
extern void func_0206b570(u32 a, u32 b);
extern u8 *func_0206baec(void);
extern void func_0204df0c(s32 a);
extern s32 func_02031048(u32 a);
extern void func_0203f78c(u8 *p, s16 n);
extern u32 func_0204dcd0(u32 a);
extern void func_020392d8(u8 *p);
extern void func_02047c30(u8 *p, u32 n);
extern u32 func_020311d4(u8 *p, u32 n);
extern void func_020309bc(u8 *p, u32 n);

u8 func_0204e018(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 iVar10;
    s32 sw;
    u16 bit;
    s32 t8;
    u8 *Q;
    iVar2 = (s32) func_0203fa18(param_1);
    if (iVar2 == 0) {
        iVar2 = (s32) func_02039230(param_1);
    }
    if (iVar2 == 0) {
        goto Ltail;
    }
    iVar3 = func_0204dfa8();
    if (*(s8 *) (param_1 + 0x88) == iVar3) {
        if (func_020430dc(param_1) != 0) {
            func_0206b570(1, -1);
            {
                u32 q               = (u32) func_0206baec() + 136;
                *(s32 *) (q + 0x6c) = 0;
            }
        }
        func_0204df0c(*(s8 *) (param_1 + 0x88));
    }
    iVar3 = func_02031048((u32) iVar2);
    func_0203f78c(param_1, (s16) iVar3);
    sw = (s16) * (s16 *) (param_1 + 0xf0) - 66;
    switch (sw) {
        case 0:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 1) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                Q          = *(u8 **) data_0214a674;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_02047c30(param_1, 0x278);
                        break;
                    case 1:
                        func_02047c30(param_1, 0x279);
                        break;
                }
            }
            break;
        case 1:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 2) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                func_02047c30(param_1, 0x282);
            }
            break;
        case 2:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 4) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                func_02047c30(param_1, 0x289);
            }
            break;
        case 3:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 8) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                func_02047c30(param_1, 0x28f);
            }
            break;
        case 4:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 0x10) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                iVar2                      = (s32) func_020311d4(param_1, (u32) iVar2);
                *(s32 *) (param_1 + 0x4a8) = iVar2;
                func_02047c30(param_1, 0x295);
            }
            break;
        case 5:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 0x20) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                Q          = *(u8 **) data_0214a674;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_02047c30(param_1, 0x2cd);
                        break;
                    case 1:
                        func_02047c30(param_1, 0x2ce);
                        break;
                }
            }
            break;
        case 6:
            iVar2 = (s32) func_0203fa18(param_1);
            uVar4 = func_0204dcd0((u32) iVar2);
            if ((uVar4 & 0x40) == 0) {
                func_020392d8(param_1);
            } else if (iVar2 != 0) {
                func_02047c30(param_1, 0x2fd);
            }
            break;
        case 7:
            uVar4 = func_0204dcd0((u32) sw);
            if ((uVar4 & 0x80) == 0) {
                func_020392d8(param_1);
            } else if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) > 1 && (u8) (s8) (*(s8 *) (iVar2 + 0xa4) - 4) > 1) {
                t8 = *(s8 *) (iVar2 + 0x88);
                func_0203f78c(param_1, (s16) t8);
                func_02047c30(param_1, 0x26e);
                t8 = *(s8 *) (param_1 + 0x88);
                func_0203f78c((u8 *) iVar2, (s16) t8);
                func_020309bc((u8 *) iVar2, 0x17);
            }
            break;
        case 8:
            uVar4 = func_0204dcd0((u32) sw);
            if ((uVar4 & 0x100) == 0) {
                func_020392d8(param_1);
            } else if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) > 1 && (u8) (s8) (*(s8 *) (iVar2 + 0xa4) - 4) > 1) {
                t8 = *(s8 *) (iVar2 + 0x88);
                func_0203f78c(param_1, (s16) t8);
                func_02047c30(param_1, 0x26f);
                t8 = *(s8 *) (param_1 + 0x88);
                func_0203f78c((u8 *) iVar2, (s16) t8);
                func_020309bc((u8 *) iVar2, 0x18);
            }
            break;
        default:
            func_0203921c(param_1);
    }
    return func_02032b7c(param_1);
Ltail:
    func_0203921c(param_1);
    return func_02032b7c(param_1);
}
