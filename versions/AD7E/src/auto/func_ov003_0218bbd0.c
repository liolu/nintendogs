/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218db30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11e];
    u16 unk_11e;
    u8 unk_120[0x36];
    s16 unk_156;
    u8 unk_158[0x1a0];
    s32 unk_2f8;
    u8 unk_2fc[0x8];
    s32 unk_304;
    u8 unk_308[0x6e0];
    u16 *unk_9e8;
} Obj;

extern void func_0203e93c(u8 *p, s32 a, s32 b);
extern s32 func_0203567c(u8 *p, s32 a, s32 b);

u32 func_ov003_0218bbd0(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, u16 param_5) {
    s16 sVar1;
    s32 iVar2;
    u32 uVar3;
    u32 uVar4;

    uVar4 = 0;
    if (((Obj *) param_1)->unk_11e > 60) {
        func_0203e93c(param_1, 3, (s16) (data_0213cb6d[*((Obj *) param_1)->unk_9e8 * 100] + 2));
        param_1[0x97] = 4;
        sVar1         = ((Obj *) param_1)->unk_156;
        if (sVar1 > 18) {
            goto a4;
        }
        if (sVar1 >= 18) {
            goto be30;
        }
        if (sVar1 > 4) {
            goto done1;
        }
        if (sVar1 < 0) {
            goto done1;
        }
        if (sVar1 == 0 || sVar1 == 3) {
            goto blk10c;
        }
        if (sVar1 != 4) {
            goto done1;
        }
        goto be30;
    a4:
        if (sVar1 > 20) {
            goto b8;
        }
        if (sVar1 != 20) {
            goto done1;
        }
        goto be30;
    b8:
        if (sVar1 != 21) {
            goto done1;
        }
    be30:
        uVar3          = *data_0214fb88 * 0x10dcd + 1;
        *data_0214fb88 = uVar3;
        if ((u16) (param_3 * (u16) uVar3 >> 16) == 0) {
            func_0203e93c(param_1, 2, 3);
        }
        goto done1;
    blk10c:
        iVar2 = func_0203567c(param_1, 2, 10);
        if (iVar2 != 0) {
            uVar3          = *data_0214fb88 * 0x10dcd + 1;
            *data_0214fb88 = uVar3;
            iVar2          = param_5 + (u16) (param_4 * (u16) uVar3 >> 16);
            switch (iVar2) {
                case 0:
                    func_0203e93c(param_1, 2, 0x15);
                    break;
                case 1:
                    func_0203e93c(param_1, 2, 0x12);
                    break;
                case 2:
                    func_0203e93c(param_1, 2, 0x14);
                    break;
                default:
                    func_0203e93c(param_1, 2, 4);
                    break;
            }
        }
    done1:
        uVar4 = 1;
        goto common;
    } else {
        if (((Obj *) param_1)->unk_11e > 20) {
            func_0203e93c(param_1, 2, 4);
            param_1[0x97] = 4;
            uVar4         = 1;
        }
    }
common:
    if (data_0213cb6d[*((Obj *) param_1)->unk_9e8 * 100] == 3) {
        switch (param_2) {
            case 5:
            case 7:
                if (((Obj *) param_1)->unk_2f8 < 0) {
                    func_0203e93c(param_1, 3, 6);
                } else {
                    func_0203e93c(param_1, 3, 0);
                }
                break;
            case 6:
            case 8:
                if (((Obj *) param_1)->unk_304 < 0) {
                    func_0203e93c(param_1, 3, 7);
                } else {
                    func_0203e93c(param_1, 3, 0);
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
                break;
        }
    } else {
        if (param_2 == 7) {
            goto Lcall;
        }
        if (param_2 != 8) {
            goto Lend;
        }
    Lcall:
        func_0203e93c(param_1, 3, 0);
    }
Lend:
    return uVar4;
}
