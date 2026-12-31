/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020cc4d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    s16 unk_0a;
} Unk2;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u8 pad_e[0x2];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 pad_16[0x2];
    s16 unk_18;
    s16 unk_1a;
    u8 pad_1c[0xc];
    u32 unk_28;
    u8 *unk_2c;
    u16 unk_30;
    u8 pad_32[0x2];
    u16 unk_34;
    u8 pad_36[0x1e];
    s16 unk_54;
    u8 pad_56[0x2];
    s16 unk_58;
    u8 pad_5a[0x2];
} Obj;

extern u8 data_0212f44c[];
extern u32 func_021004a8(u32 a, u32 b);
extern u32 func_02100f64(u8 *p);
extern u32 func_020ffc5c(u32 a);
extern u32 func_02100288(u32 a, u32 b);

u32 func_02100d7c(Obj *param_1) {
    u32 uVar1;
    s32 flag;
    s32 iVar2;
    u32 zz;
    Unk1 *iVar5;
    u32 uVar4;

    flag  = 0;
    uVar4 = 0;
    iVar5 = (Unk1 *) (param_1->unk_2c);
    if (*(s32 *) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34) == 0) {
        param_1->unk_02 = 3;
        iVar5           = (Unk1 *) ((u8 *) func_021004a8(param_1->unk_28, iVar5->unk_02));
        *(s32 *) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34) = (s32) (u8 *) iVar5;
        return 0;
    }
    param_1->unk_06 = param_1->unk_06 + 1;
    if (param_1->unk_06 >= param_1->unk_04) {
        *(u16 *) ((u8 *) param_1 + 6) = 0;
        flag                          = 1;
    }
    if (flag == 0) {
        goto fin;
    }
    uVar1 = **(u16 **) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34);
    if (uVar1 == 0x1a) {
        func_02100f64((u8 *) param_1);
        goto fin;
    }
    if (uVar1 != 0) {
        *(u16 *) ((u8 *) param_1 + param_1->unk_54 * 2 + 86) = (u16) uVar1;
        param_1->unk_54                                      = param_1->unk_54 + 1;
    }
    uVar4 = 1;
    if (uVar1 != 0) {
        goto lblD;
    }
    if (param_1->unk_30 != 0) {
        goto lblC;
    }
    if (param_1->unk_18 == 1) {
        goto lblA;
    }
    uVar1 = iVar5->unk_04;
    if (uVar1 == 0xffff) {
        goto lblB;
    }
    iVar5                            = (Unk1 *) ((u8 *) func_02100288(param_1->unk_28, uVar1));
    *(s32 *) ((u8 *) param_1 + 0x2c) = (s32) (u8 *) iVar5;
    iVar2                            = 0;
    param_1->unk_08                  = iVar2;
    param_1->unk_18                  = uVar4;
    param_1->unk_0c                  = 30;
    param_1->unk_12                  = uVar4;
    param_1->unk_04                  = ((Unk2 *) data_0212f44c)->unk_0a;
    if (param_1->unk_54 > 0) {
        zz = iVar2;
        do {
            *(u16 *) ((u8 *) param_1 + (u32) iVar2 * 2 + 86) = zz;
            iVar2                                            = iVar2 + 1;
        } while (iVar2 < param_1->unk_54);
    }
    iVar2           = 0;
    param_1->unk_54 = iVar2;
    param_1->unk_30 = iVar2;
    zz              = iVar2;
    do {
        *(s32 *) ((u8 *) param_1 + (u32) iVar2 * 4 + 0x34) = zz;
        iVar2                                              = iVar2 + 1;
    } while (iVar2 < 2u);
    goto fin;
lblB:
    *(u16 *) (u8 *) param_1 = 2;
    goto fin;
lblA:
    *(u16 *) (u8 *) param_1 = 6;
    param_1->unk_0a         = param_1->unk_0c;
    goto fin;
lblC:
    *(s32 *) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34) = 0;
    param_1->unk_30                                        = param_1->unk_30 - 1;
    goto fin;
lblD:
    *(s32 *) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34) = *(s32 *) ((u8 *) param_1 + param_1->unk_30 * 4 + 0x34) + 2;
fin:
    return uVar4;
}
