/* compiler: 1.2/base */
/* func_020b3b78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    s32 unk_08;
    u32 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x6];
    u32 unk_0c;
    u8 unk_10[0x8];
    u32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x100];
    s16 unk_100;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_0215a04c;
extern u8 *data_0214d750;
extern u8 *data_0215a050;
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern void func_020cd624(u8 *a, u8 *b, u8 *c);
extern u32 func_02028174(s32 a);
extern void func_ov004_0215a948(s32 a, s8 *b, s32 *c);
extern void func_ov004_0215aaa4(u8 *a, s32 *b);
extern s32 func_ov004_0215a93c(void);
extern u32 func_02111d44(u32 a);

void func_0211d078(Unk1 *param_1) {
    s32 iVar7;
    s32 t;
    s32 u;
    s32 k;
    s8 local_20;
    u8 local_1f[3];
    s32 local_1c;
    s32 local_18;

    iVar7 = ((Obj *) data_0215a064)->unk_100;
    if (iVar7 > 15) {
        goto big;
    }
    if (iVar7 >= 15) {
        goto c15;
    }
    switch (iVar7) {
        case 0:
        case 1:
        case 3:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            goto end;
        case 2:
            goto c2;
        case 4:
            goto c4;
        case 7:
            goto c7;
        case 11:
            goto c11;
    }
    goto end;
big:
    if (iVar7 == 18) {
        goto c18;
    }
    return;
c7:
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 1;
    return;
c2:
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 9;
    t                         = func_01ffdb08(((Unk2 *) data_0215a04c)->unk_0e);
    u                         = func_0202816c(t);
    func_020cd624((u8 *) (u + 0x834), data_0214d750 + 28, data_0214d750 + 44);
    func_02028174(t);
    return;
c11:
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 14;
    k                         = 0;
    do {
        s32 v2;
        func_ov004_0215a948(k, &local_20, &local_1c);
        v2                                   = local_1c;
        *(s16 *) (data_0215a050 + k * 2 + 4) = local_20;
        *(s32 *) (data_0215a050 + k * 4 + 8) = v2;
        k                                    = (s16) (k + 1);
    } while (k < 2);
    func_02111d44(0xffffffff);
    return;
c4:
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 6;
    return;
c15:
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 18;
    return;
c18: {
    s32 v4;
    param_1->unk_04    = 1;
    param_1->unk_0c  = 1;
    param_1->unk_18 = 21;
    func_ov004_0215aaa4(local_1f, &local_18);
    func_02111d44(func_ov004_0215a93c());
    v4                             = local_18;
    ((Unk3 *) data_0215a050)->unk_04   = local_1f[0];
    ((Unk3 *) data_0215a050)->unk_08   = v4;
    ((Unk3 *) data_0215a050)->unk_06   = -1;
    ((Unk3 *) data_0215a050)->unk_0c = 1;
}
end:;
}
