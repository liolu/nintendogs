/* compiler: 1.2/base */
/* func_02054090 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b484[];
extern u8 *func_020360a0(u8 *p);
extern void func_02035e20(u8 *p);
extern s32 func_0202f960(u8 *p);
extern s32 func_0202f8a4(u8 *p);
extern s32 func_020351a0(u8 *v);
extern s32 func_020276d8(u8 *p, u8 *v);
extern u32 func_02044358(void);
extern void func_02035e14(u8 *a, s32 b);
extern void func_02027044(u8 *a, int b);
extern void func_0203e2b8(u8 *p, int v);

s32 func_020539d0(u8 *param_1) {
    u8 *iVar1;
    s32 iVar3;
    u32 uVar4;
    s32 iVar5;

    iVar1 = func_020360a0(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 200) {
        func_02035e20(param_1);
        return func_0202f960(param_1);
    }
    if (iVar1 == 0) {
        func_02035e20(param_1);
        return func_0202f8a4(param_1);
    }
    iVar3 = func_020351a0(iVar1);
    if (iVar3 != 0) {
        iVar3 = func_020276d8(param_1, iVar1);
        if (iVar3 == -1) {
            goto Lneg;
        }
        if (iVar3 == 0) {
            goto Lneg;
        }
        if (iVar3 != 1) {
            goto Ldef;
        }
        iVar5                           = *(s32 *) *(u8 **) data_0214b484 * 0x10dcd + 1;
        *(s32 *) *(u8 **) data_0214b484 = iVar5;
        iVar3                           = (s32) (u16) (((u32) iVar5 << 16) >> 31);
        switch (iVar3) {
            case 0:
                uVar4 = func_02044358();
                if ((uVar4 & 0x100) == 0) {
                    return func_0202f960(param_1);
                }
                if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) <= 1 || (u8) (s8) (*(s8 *) (iVar1 + 0xa4) - 4) <= 1) {
                    return 0;
                }
                func_02035e14(param_1, (s16) (s32) * (s8 *) (iVar1 + 0x88));
                func_0203e2b8(param_1, 0x26f);
                func_02035e14(iVar1, (s16) (s32) * (s8 *) (param_1 + 0x88));
                func_02027044(iVar1, 0x18);
                return 1;
            case 1:
                iVar1 = func_020360a0(param_1);
                uVar4 = func_02044358();
                if ((uVar4 & 0x20) == 0) {
                    return func_0202f960(param_1);
                }
                if (iVar1 == 0) {
                    return 0;
                }
                iVar5                           = *(s32 *) *(u8 **) data_0214b484 * 0x10dcd + 1;
                *(s32 *) *(u8 **) data_0214b484 = iVar5;
                iVar5                           = (s32) (u16) (((u32) iVar5 << 16) >> 31);
                switch (iVar5) {
                    case 0:
                        func_0203e2b8(param_1, 0x2cd);
                        return 1;
                    case 1:
                        func_0203e2b8(param_1, 0x2ce);
                        return 1;
                }
                break;
            default:
                goto Ldef;
        }
        return 0;
    Lneg:
        iVar5                           = *(s32 *) *(u8 **) data_0214b484 * 0x10dcd + 1;
        *(s32 *) *(u8 **) data_0214b484 = iVar5;
        iVar3                           = (s32) (u16) (((u32) iVar5 << 16) >> 31);
        switch (iVar3) {
            case 0:
                func_02035e14(iVar1, (s16) (s32) * (s8 *) (param_1 + 0x88));
                func_02027044(iVar1, 0x11);
                return 1;
            case 1:
                uVar4 = func_02044358();
                if ((uVar4 & 0x100) == 0) {
                    return func_0202f960(param_1);
                }
                if ((u8) (s8) (*(s8 *) (param_1 + 0xa4) - 4) <= 1 || (u8) (s8) (*(s8 *) (iVar1 + 0xa4) - 4) <= 1) {
                    return 0;
                }
                func_02035e14(param_1, (s16) (s32) * (s8 *) (iVar1 + 0x88));
                func_0203e2b8(param_1, 0x273);
                func_02035e14(iVar1, (s16) (s32) * (s8 *) (param_1 + 0x88));
                func_02027044(iVar1, 0x16);
                return 1;
        }
        goto Ldef;
    }
Ldef:
    return 0;
}
