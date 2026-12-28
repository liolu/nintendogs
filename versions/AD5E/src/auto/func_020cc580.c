/* compiler: 1.2/base */
/* func_020916a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u8 unk_0e[0x2];
    s16 unk_10;
    u8 unk_12[0x2];
    s16 unk_14;
    u8 unk_16[0x4];
    s16 unk_1a;
    u8 unk_1c[0x10];
    u32 unk_2c;
    u8 *unk_30;
    u16 unk_34;
    u8 unk_36[0x22];
    s16 unk_58;
} Obj;

extern u8 data_02130dc0[];
extern u32 func_020cbc18(u32 a, u32 b);
extern u32 func_020cc778(u8 *p);
extern u32 func_020cb204(u32 a);
extern u32 func_020cb9f8(u32 a, u32 b);

u32 func_020cc580(Obj *param_1) {
    u32 uVar1;
    s32 flag;
    s32 iVar2;
    u32 zz;
    Unk1 *iVar5;
    u32 uVar4;

    flag  = 0;
    uVar4 = 0;
    iVar5 = (Unk1 *) (param_1->unk_30);
    if (*(s32 *) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38) == 0) {
        param_1->unk_02 = 3;
        iVar5           = (Unk1 *) ((u8 *) func_020cbc18(param_1->unk_2c, iVar5->unk_02));
        *(s32 *) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38) = (s32) (u8 *) iVar5;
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
    uVar1 = **(u16 **) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38);
    if (uVar1 == 0x1a) {
        func_020cc778((u8 *) param_1);
        goto fin;
    }
    if (param_1->unk_10 != 0) {
        uVar1                          = func_020cb204(uVar1);
        *(u16 *) ((u8 *) param_1 + 16) = 0;
    }
    if (uVar1 != 0) {
        *(u16 *) ((u8 *) param_1 + param_1->unk_58 * 2 + 90) = (u16) uVar1;
        param_1->unk_58                                      = param_1->unk_58 + 1;
    }
    uVar4 = 1;
    if (uVar1 != 0) {
        goto lblD;
    }
    if (param_1->unk_34 != 0) {
        goto lblC;
    }
    if (param_1->unk_1a == 1) {
        goto lblA;
    }
    uVar1 = iVar5->unk_04;
    if (uVar1 == 0xffff) {
        goto lblB;
    }
    iVar5                            = (Unk1 *) ((u8 *) func_020cb9f8(param_1->unk_2c, uVar1));
    *(s32 *) ((u8 *) param_1 + 0x30) = (s32) (u8 *) iVar5;
    iVar2                            = 0;
    param_1->unk_08                  = iVar2;
    param_1->unk_1a                  = uVar4;
    param_1->unk_0c                  = 30;
    param_1->unk_10                  = iVar2;
    param_1->unk_14                  = uVar4;
    param_1->unk_04                  = ((Unk2 *) data_02130dc0)->unk_0a;
    if (param_1->unk_58 > 0) {
        zz = iVar2;
        do {
            *(u16 *) ((u8 *) param_1 + (u32) iVar2 * 2 + 90) = zz;
            iVar2                                            = iVar2 + 1;
        } while (iVar2 < param_1->unk_58);
    }
    iVar2           = 0;
    param_1->unk_58 = iVar2;
    param_1->unk_34 = iVar2;
    zz              = iVar2;
    do {
        *(s32 *) ((u8 *) param_1 + (u32) iVar2 * 4 + 0x38) = zz;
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
    *(s32 *) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38) = 0;
    param_1->unk_34                                        = param_1->unk_34 - 1;
    goto fin;
lblD:
    *(s32 *) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38) = *(s32 *) ((u8 *) param_1 + param_1->unk_34 * 4 + 0x38) + 2;
fin:
    return uVar4;
}
