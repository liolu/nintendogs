/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215d198 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk4;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0xb];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x81];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x8];
    u16 unk_128;
    u8 unk_12a[0x2c];
    s16 unk_156;
    u8 unk_158[0x330];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x8];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern u8 *data_02159e94;
extern void *data_0214da80;
extern u32 *data_0214da84;
extern u8 *data_021555f8;

extern int func_020dc448(void *a, int *b, int c);
extern void func_02027ed0(u8 *p, int a, int b);
extern void func_02027b28(u8 *p, int a);
extern int func_02028120(u8 *p);
extern int func_020352ec(u8 *p, int a, int b);
extern void func_0203e5ac(u8 *p, int a, int b);
extern void func_0203e5e8(u8 *p, int a);
extern int func_ov005_0215bc8c(u8 *p, int a);
extern int func_02027f68(u8 *p, int a);
extern u16 func_02041be4(u8 *p);

static inline s32 FXM(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov005_0215b238(u8 *param_1, int *param_2, int param_3) {
    s32 iVar6, iVar5;
    BOOL bVar3;
    u8 *e, *g;

    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0 && (((Obj *) data_02159e94)->unk_84 & 1)) {
        iVar5 = ((Obj *) data_02159e94)->unk_98;
        iVar6 = ((Obj *) data_02159e94)->unk_94;
        if (iVar5 <= 0) {
            iVar5 = -iVar5;
        }
        if (iVar6 <= 0) {
            iVar6 = -iVar6;
        }
        if (iVar6 + iVar5 > 10) {
            func_02027ed0(param_1, 1, 30);
            func_02027ed0(param_1, 2, -3);
        } else {
            ((Unk1 *) param_1)->unk_128 = ((Unk1 *) param_1)->unk_128 + 1;
            if (((Unk1 *) param_1)->unk_128 >= 60) {
                ((Unk1 *) param_1)->unk_128 = 0;
                func_02027b28(param_1, -20);
            }
            func_02027ed0(param_1, 1, -10);
            func_02027ed0(param_1, 5, -10);
            func_02027ed0(param_1, 2, 1);
        }
    }
    if ((((Obj *) data_02159e94)->unk_84 & 1) == 0) {
        ((Unk1 *) param_1)->unk_11a = ((Unk1 *) param_1)->unk_11a + 1;
    } else {
        ((Unk1 *) param_1)->unk_11a = 0;
    }

    {
        s32 f1 = func_02028120(param_1);
        s32 f2 = func_02028120(param_1);
        if (func_020dc448(data_0214da80, param_2, FXM(((s32) (((s64) (f2) * (f1) + 0x800) >> 12)), param_3)) == 0) {
            ((Unk1 *) param_1)->unk_11c = ((Unk1 *) param_1)->unk_11c + 1;
        } else {
            ((Unk1 *) param_1)->unk_11c = 0;
        }
    }

    iVar6 = ((Obj *) data_02159e94)->unk_98;
    iVar5 = ((Obj *) data_02159e94)->unk_94;
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar5 <= 0) {
        iVar5 = -iVar5;
    }
    if (iVar5 + iVar6 > 2) {
        ((Unk1 *) param_1)->unk_11e = ((Unk1 *) param_1)->unk_11e + 1;
    } else if (((Unk1 *) param_1)->unk_11e != 0) {
        ((Unk1 *) param_1)->unk_11e = ((Unk1 *) param_1)->unk_11e - 1;
    }

    if (((Unk1 *) param_1)->unk_11e > 60) {
        s16 st = ((Unk1 *) param_1)->unk_156;
        if (st != 0 && st != 3) {
            if (st == 4) {
                u32 *p = data_0214da84;
                u32 v  = *p * 0x10dcd + 1;
                u32 q;
                *p = v;
                q  = (u32) (u16) v * 60u;
                if ((u16) (q >> 16) == 0) {
                    func_0203e5ac(param_1, 2, 3);
                }
            }
        } else {
            if (func_020352ec(param_1, 2, 10) != 0) {
                func_0203e5ac(param_1, 2, 4);
            }
        }
    } else {
        if (((Unk1 *) param_1)->unk_11e > 20) {
            func_0203e5ac(param_1, 2, 4);
            ((Unk1 *) param_1)->unk_97 = 4;
            ((Unk1 *) param_1)->unk_98 = 9;
        }
    }

    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;

    if (((Unk1 *) param_1)->unk_11c > 20) {
        if ((((Obj *) data_02159e94)->unk_84 & 1) != 0) {
            func_0203e5e8(param_1, 0x43d);
        } else {
            func_0203e5e8(param_1, 0x440);
        }
        return;
    }

    if (((((Obj *) data_02159e94)->unk_84 & 2) != 0) || ((Unk1 *) param_1)->unk_11c > 1) {
        if (func_ov005_0215bc8c(param_1, 1) != 0) {
            return;
        }
    }

    {
        s32 idx = ((Obj *) data_02159e94)->unk_7a;
        if (idx < 0 || ((Unk2 *) data_021555f8)->unk_20 <= idx) {
            e = 0;
        } else {
            e = *(u8 **) (data_021555f8 + idx * 4 + 4);
        }
        if (e != 0 && ((Unk3 *) e)->unk_96 == 9 && ((Unk3 *) e)->unk_90 == 3) {
            bVar3 = TRUE;
        } else {
            bVar3 = FALSE;
        }
        if (!bVar3) {
            if (idx < 0 || ((Unk2 *) data_021555f8)->unk_20 <= idx) {
                g = 0;
            } else {
                g = *(u8 **) (data_021555f8 + idx * 4 + 4);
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
        if (((Unk1 *) param_1)->unk_8b != 2) {
            return;
        }
    }
    {
        s32 n = func_02027f68(param_1, 5);
        u16 m = func_02041be4(param_1);
        if (n <= (s32) m) {
            return;
        }
        func_0203e5e8(param_1, 0x440);
        return;
    }
}
