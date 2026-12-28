/* compiler: 1.2/base */
/* func_02044cfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b484[];
extern u32 func_020360a0(u8 *p);
extern u32 func_0202f8b8(u8 *p);
extern void func_0202f8a4(u8 *p);
extern u8 func_02029204(u8 *p);
extern s32 func_02044630(void);
extern u32 func_02039764(u8 *p);
extern void func_02105dbc(u32 a, u32 b);
extern u8 *func_02106344(void);
extern void func_02044594(s32 a);
extern s32 func_020276d0(u32 a);
extern void func_02035e14(u8 *p, s16 n);
extern u32 func_02044358(u32 a);
extern void func_0202f960(u8 *p);
extern void func_0203e2b8(u8 *p, u32 n);
extern u32 func_0202785c(u8 *p, u32 n);
extern void func_02027044(u8 *p, u32 n);

u8 func_020446a0(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 iVar10;
    s32 sw;
    u16 bit;
    s32 t8;
    u8 *Q;
    iVar2 = (s32) func_020360a0(param_1);
    if (iVar2 == 0) {
        iVar2 = (s32) func_0202f8b8(param_1);
    }
    if (iVar2 == 0) {
        goto Ltail;
    }
    iVar3 = func_02044630();
    if (*(s8 *) (param_1 + 0x88) == iVar3) {
        if (func_02039764(param_1) != 0) {
            func_02105dbc(1, -1);
            {
                u32 q               = (u32) func_02106344() + 136;
                *(s32 *) (q + 0x6c) = 0;
            }
        }
        func_02044594(*(s8 *) (param_1 + 0x88));
    }
    iVar3 = func_020276d0((u32) iVar2);
    func_02035e14(param_1, (s16) iVar3);
    sw = (s16) * (s16 *) (param_1 + 0xf0) - 66;
    switch (sw) {
        case 0:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 1) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                Q          = *(u8 **) data_0214b484;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_0203e2b8(param_1, 0x278);
                        break;
                    case 1:
                        func_0203e2b8(param_1, 0x279);
                        break;
                }
            }
            break;
        case 1:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 2) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                func_0203e2b8(param_1, 0x282);
            }
            break;
        case 2:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 4) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                func_0203e2b8(param_1, 0x289);
            }
            break;
        case 3:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 8) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                func_0203e2b8(param_1, 0x28f);
            }
            break;
        case 4:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 0x10) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                iVar2                      = (s32) func_0202785c(param_1, (u32) iVar2);
                *(s32 *) (param_1 + 0x4a8) = iVar2;
                func_0203e2b8(param_1, 0x295);
            }
            break;
        case 5:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 0x20) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                Q          = *(u8 **) data_0214b484;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_0203e2b8(param_1, 0x2cd);
                        break;
                    case 1:
                        func_0203e2b8(param_1, 0x2ce);
                        break;
                }
            }
            break;
        case 6:
            iVar2 = (s32) func_020360a0(param_1);
            uVar4 = func_02044358((u32) iVar2);
            if ((uVar4 & 0x40) == 0) {
                func_0202f960(param_1);
            } else if (iVar2 != 0) {
                func_0203e2b8(param_1, 0x2fd);
            }
            break;
        case 7:
            uVar4 = func_02044358((u32) sw);
            if ((uVar4 & 0x80) == 0) {
                func_0202f960(param_1);
            } else if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) > 1 && (u8) (s8) (*(s8 *) (iVar2 + 0xa4) - 4) > 1) {
                t8 = *(s8 *) (iVar2 + 0x88);
                func_02035e14(param_1, (s16) t8);
                func_0203e2b8(param_1, 0x26e);
                t8 = *(s8 *) (param_1 + 0x88);
                func_02035e14((u8 *) iVar2, (s16) t8);
                func_02027044((u8 *) iVar2, 0x17);
            }
            break;
        case 8:
            uVar4 = func_02044358((u32) sw);
            if ((uVar4 & 0x100) == 0) {
                func_0202f960(param_1);
            } else if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) > 1 && (u8) (s8) (*(s8 *) (iVar2 + 0xa4) - 4) > 1) {
                t8 = *(s8 *) (iVar2 + 0x88);
                func_02035e14(param_1, (s16) t8);
                func_0203e2b8(param_1, 0x26f);
                t8 = *(s8 *) (param_1 + 0x88);
                func_02035e14((u8 *) iVar2, (s16) t8);
                func_02027044((u8 *) iVar2, 0x18);
            }
            break;
        default:
            func_0202f8a4(param_1);
    }
    return func_02029204(param_1);
Ltail:
    func_0202f8a4(param_1);
    return func_02029204(param_1);
}
