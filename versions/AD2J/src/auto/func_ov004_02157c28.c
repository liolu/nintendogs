/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215bfd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk4;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x4];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0xb];
    u8 unk_b0;
    u8 unk_b1;
    u8 pad_b2[0x76];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8];
    u16 unk_136;
    u8 pad_138[0x1c];
    s16 unk_154;
    u8 pad_156[0x356];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
    u8 pad_7c[0x8];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern u8 *data_021554c8;
extern void *data_0214a670;
extern u32 *data_0214a674;
extern u8 *data_0214b68c;

extern int func_020cdbf8(void *a, int *b, int c);
extern void func_02031820(u8 *p, int a, int b);
extern void func_02031478(u8 *p, int a);
extern int func_02031a70(u8 *p);
extern int func_0203eaa8(u8 *p, int a, int b);
extern void func_02047bf8(u8 *p, int a, int b);
extern void func_02047c30(u8 *p, int a);
extern int func_ov004_02158684(u8 *p, int a);
extern int func_020318b8(u8 *p, int a);
extern u16 func_0204b228(u8 *p);

static inline s32 FXM(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov004_02157c28(u8 *param_1, int *param_2, int param_3) {
    s32 iVar6, iVar5;
    BOOL bVar3;
    u8 *e, *g;

    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0 && (((Obj *) data_021554c8)->unk_84 & 1)) {
        iVar5 = ((Obj *) data_021554c8)->unk_98;
        iVar6 = ((Obj *) data_021554c8)->unk_94;
        if (iVar5 <= 0) {
            iVar5 = -iVar5;
        }
        if (iVar6 <= 0) {
            iVar6 = -iVar6;
        }
        if (iVar6 + iVar5 > 10) {
            func_02031820(param_1, 1, 30);
            func_02031820(param_1, 2, -3);
        } else {
            ((Unk1 *) param_1)->unk_136 = ((Unk1 *) param_1)->unk_136 + 1;
            if (((Unk1 *) param_1)->unk_136 >= 60) {
                ((Unk1 *) param_1)->unk_136 = 0;
                func_02031478(param_1, -20);
            }
            func_02031820(param_1, 1, -10);
            func_02031820(param_1, 5, -10);
            func_02031820(param_1, 2, 1);
        }
    }
    if ((((Obj *) data_021554c8)->unk_84 & 1) == 0) {
        ((Unk1 *) param_1)->unk_128 = ((Unk1 *) param_1)->unk_128 + 1;
    } else {
        ((Unk1 *) param_1)->unk_128 = 0;
    }

    {
        s32 f1 = func_02031a70(param_1);
        s32 f2 = func_02031a70(param_1);
        if (func_020cdbf8(data_0214a670, param_2, FXM(((s32) (((s64) (f2) * (f1) + 0x800) >> 12)), param_3)) == 0) {
            ((Unk1 *) param_1)->unk_12a = ((Unk1 *) param_1)->unk_12a + 1;
        } else {
            ((Unk1 *) param_1)->unk_12a = 0;
        }
    }

    iVar6 = ((Obj *) data_021554c8)->unk_98;
    iVar5 = ((Obj *) data_021554c8)->unk_94;
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar5 <= 0) {
        iVar5 = -iVar5;
    }
    if (iVar5 + iVar6 > 2) {
        ((Unk1 *) param_1)->unk_12c = ((Unk1 *) param_1)->unk_12c + 1;
    } else if (((Unk1 *) param_1)->unk_12c != 0) {
        ((Unk1 *) param_1)->unk_12c = ((Unk1 *) param_1)->unk_12c - 1;
    }

    if (((Unk1 *) param_1)->unk_12c > 60) {
        s16 st = ((Unk1 *) param_1)->unk_154;
        if (st != 0 && st != 3) {
            if (st == 4) {
                u32 *p = data_0214a674;
                u32 v  = *p * 0x10dcd + 1;
                u32 q;
                *p = v;
                q  = (u32) (u16) v * 60u;
                if ((u16) (q >> 16) == 0) {
                    func_02047bf8(param_1, 2, 3);
                }
            }
        } else {
            if (func_0203eaa8(param_1, 2, 10) != 0) {
                func_02047bf8(param_1, 2, 4);
            }
        }
    } else {
        if (((Unk1 *) param_1)->unk_12c > 20) {
            func_02047bf8(param_1, 2, 4);
            ((Unk1 *) param_1)->unk_b0 = 4;
            ((Unk1 *) param_1)->unk_b1 = 9;
        }
    }

    ((Unk1 *) param_1)->unk_4ac = ((Unk1 *) param_1)->unk_4ac + 1;

    if (((Unk1 *) param_1)->unk_12a > 20) {
        if ((((Obj *) data_021554c8)->unk_84 & 1) != 0) {
            func_02047c30(param_1, 0x43c);
        } else {
            func_02047c30(param_1, 0x43f);
        }
        return;
    }

    if (((((Obj *) data_021554c8)->unk_84 & 2) != 0) || ((Unk1 *) param_1)->unk_12a > 1) {
        if (func_ov004_02158684(param_1, 1) != 0) {
            return;
        }
    }

    {
        s32 idx = ((Obj *) data_021554c8)->unk_7a;
        if (idx < 0 || ((Unk2 *) data_0214b68c)->unk_20 <= idx) {
            e = 0;
        } else {
            e = *(u8 **) (data_0214b68c + idx * 4 + 4);
        }
        if (e != 0 && ((Unk3 *) e)->unk_96 == 9 && ((Unk3 *) e)->unk_90 == 3) {
            bVar3 = TRUE;
        } else {
            bVar3 = FALSE;
        }
        if (!bVar3) {
            if (idx < 0 || ((Unk2 *) data_0214b68c)->unk_20 <= idx) {
                g = 0;
            } else {
                g = *(u8 **) (data_0214b68c + idx * 4 + 4);
            }
            if (g != 0 && ((Unk4 *) g)->unk_96 == 10) {
                bVar3 = TRUE;
            } else {
                bVar3 = FALSE;
            }
            if (!bVar3) {
                return;
            }
        }
        if (((Unk1 *) param_1)->unk_a4 != 2) {
            return;
        }
    }
    {
        s32 n = func_020318b8(param_1, 5);
        u16 m = func_0204b228(param_1);
        if (n <= (s32) m) {
            return;
        }
        func_02047c30(param_1, 0x43f);
        return;
    }
}
