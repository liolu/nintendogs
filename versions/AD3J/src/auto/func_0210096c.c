/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020cc1e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    s16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
    u16 unk_04;
    u8 pad_6[0x2];
    u16 unk_08;
    u8 pad_a[0x2];
    u16 unk_0c;
    u8 pad_e[0x2];
    u16 unk_10;
    u8 pad_12[0x2];
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    u8 pad_1c[0x10];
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

extern u32 func_02100288(u32 a, u32 b);

void func_0210096c(Obj *param_1) {
    int k;
    Unk1 *r1;
    int i;
    int uVar2;
    s32 iVar1;

    r1 = (Unk1 *) (*(u8 **) (0x2c + (u8 *) param_1));
    switch (r1->unk_01) {
        case 0:
            *(u16 *) (2 + (u8 *) param_1) = 6;
            break;
        case 1:
            param_1->unk_02 = 11;
            break;
        case 2:
            param_1->unk_02 = 8;
            break;
        case 3:
            *(u16 *) (2 + (u8 *) param_1) = 12;
            param_1->unk_14               = *(u16 *) (4 + (u8 *) r1);
    }
    uVar2 = *(u16 *) (*(u8 **) ((*(u8 **) (0x28 + (u8 *) param_1)) + 0x1c) + r1->unk_02 * 2);
    if (uVar2 == 0xffff) {
        goto early;
    }
    iVar1                            = func_02100288(*(u32 *) (0x28 + (u8 *) param_1), uVar2);
    *(s32 *) (0x2c + (u8 *) param_1) = iVar1;
    param_1->unk_08                  = 0;
    param_1->unk_18                  = 1;
    param_1->unk_0c                  = 30;
    *(u16 *) (18 + (u8 *) param_1)   = 1;
    param_1->unk_04                  = ((Unk2 *) &data_0212f44c)->unk_0a;
    if (param_1->unk_54 > 0) {
        i = 0;
        k = 0;
        do {
            *(u16 *) ((u8 *) param_1 + ((u32) i << 1) + 86) = k;
            i                                               = i + 1;
        } while (i < *(s16 *) (84 + (u8 *) param_1));
    }
    *(u16 *) (84 + (u8 *) param_1) = 0;
    i                              = 0;
    k                              = 1 + k;
    param_1->unk_30                = 0;
    k                              = 1 + k;
    k                              = 0;
    do {
        *(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x34) = k;
        i += 1;
    } while ((u32) i < 2u);
    return;
early:
    *(u16 *) (u8 *) param_1 = 2;
}
