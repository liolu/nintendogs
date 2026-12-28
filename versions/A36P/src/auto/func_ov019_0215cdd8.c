/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov019_0215cdd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk5;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    u8 unk_2a[0x2];
    s16 unk_2c;
    u8 unk_2e[0x7a];
    u8 *unk_a8;
} Obj;

extern u8 *func_ov019_0215ccd8(u8 *p);
extern u8 *func_ov019_021611a0(void);

typedef struct {
    u32 w[3];
} T12;

typedef struct {
    u32 w[12];
} T48;

void func_ov019_0215cdd8(Obj *param_1) {
    s32 i;
    s32 s5;
    s32 s;
    u8 *t;
    Unk2 *t2;
    Unk3 *q;
    Unk1 *e;
    u8 *iv;

    param_1->unk_22 = param_1->unk_20;
    if (param_1->unk_28 == 14) {
        goto S14;
    }
    param_1->unk_24 = param_1->unk_28;
    t               = func_ov019_0215ccd8((u8 *) param_1);
    if (t != 0) {
        u8 *pt = t + 1;
        u32 bv = *pt;
        *pt    = (u8) (bv & ~1u);
    }
    s5 = param_1->unk_2c;
    iv = func_ov019_021611a0();
    ((void (*)(u8 *, u32)) * (u32 *) ((u8 *) &data_ov019_021614a8 + (param_1->unk_24 << 2)))((u8 *) param_1,
                                                                                             *(u32 *) (iv + (s5 << 2) + 0xcc));
    ((void (*)(u8 *)) * (u32 *) ((u8 *) &data_ov019_021614e0 + (param_1->unk_24 << 2)))((u8 *) param_1);
    param_1->unk_26 = param_1->unk_24;
    param_1->unk_20 = param_1->unk_1e;
    goto B0;
S14:
    if (param_1->unk_1e != param_1->unk_20) {
        ((void (*)(u8 *)) * (u32 *) ((u8 *) &data_ov019_021614e0 + (param_1->unk_24 << 2)))((u8 *) param_1);
        param_1->unk_20 = param_1->unk_1e;
    }
B0:
    param_1->unk_28 = 14;
    ((void (*)(u8 *)) * (u32 *) ((u8 *) &data_ov019_02161518 + (param_1->unk_24 << 2)))((u8 *) param_1);
    t2 = (Unk2 *) (func_ov019_0215ccd8((u8 *) param_1));
    i  = 0;
    do {
        e               = (Unk1 *) (*(u8 **) ((u8 *) param_1 + (u32) i * 4 + 0x78));
        i               = (s16) (i + 1);
        *((u8 *) e + 1) = (u8) (e->unk_01 | 1);
    } while (i < 12);
    if ((u8 *) t2 != 0) {
        T12 *src12                = (T12 *) ((u8 *) param_1 + 60);
        *((u8 *) t2 + 1)          = (u8) (t2->unk_01 & ~1u);
        *(T12 *) ((u8 *) t2 + 48) = *src12;
        *(T48 *) ((u8 *) t2 + 60) = *(T48 *) ((u8 *) param_1 + 72);
    }
    q = (Unk3 *) (param_1->unk_a8);
    if ((u8 *) q == 0) {
        return;
    }
    if (param_1->unk_1e == 0) {
        q->unk_20 |= 1;
        return;
    }
    s = param_1->unk_24;
    if (s == 1) {
        {
            q->unk_20 &= ~1;
            *(T12 *) (param_1->unk_a8 + 48)   = *(T12 *) ((u8 *) param_1 + 60);
            *(u32 *) (param_1->unk_a8 + 0x34) = 0;
            {
                u8 *q3                = param_1->unk_a8;
                u8 *q4                = (u8 *) ((u32) q3 + 36);
                ((Unk4 *) q3)->unk_24 = (2000);
                ((Unk5 *) q4)->unk_04 = (2000);
                ((Unk5 *) q4)->unk_08 = (2000);
            }
        };
        return;
    }
    if (s == 3) {
        {
            q->unk_20 &= ~1;
            *(T12 *) (param_1->unk_a8 + 48)   = *(T12 *) ((u8 *) param_1 + 60);
            *(u32 *) (param_1->unk_a8 + 0x34) = 0;
            {
                u8 *q3                = param_1->unk_a8;
                u8 *q4                = (u8 *) ((u32) q3 + 36);
                ((Unk4 *) q3)->unk_24 = (2400);
                ((Unk5 *) q4)->unk_04 = (2400);
                ((Unk5 *) q4)->unk_08 = (2400);
            }
        };
        return;
    }
    if (s == 4) {
        {
            q->unk_20 &= ~1;
            *(T12 *) (param_1->unk_a8 + 48)   = *(T12 *) ((u8 *) param_1 + 60);
            *(u32 *) (param_1->unk_a8 + 0x34) = 0;
            {
                u8 *q3                = param_1->unk_a8;
                u8 *q4                = (u8 *) ((u32) q3 + 36);
                ((Unk4 *) q3)->unk_24 = (200);
                ((Unk5 *) q4)->unk_04 = (200);
                ((Unk5 *) q4)->unk_08 = (200);
            }
        };
        return;
    }
    if (s == 5) {
        {
            q->unk_20 &= ~1;
            *(T12 *) (param_1->unk_a8 + 48)   = *(T12 *) ((u8 *) param_1 + 60);
            *(u32 *) (param_1->unk_a8 + 0x34) = 0;
            {
                u8 *q3                = param_1->unk_a8;
                u8 *q4                = (u8 *) ((u32) q3 + 36);
                ((Unk4 *) q3)->unk_24 = (200);
                ((Unk5 *) q4)->unk_04 = (200);
                ((Unk5 *) q4)->unk_08 = (200);
            }
        };
        return;
    }
    if (s == 6) {
        {
            q->unk_20 &= ~1;
            *(T12 *) (param_1->unk_a8 + 48)   = *(T12 *) ((u8 *) param_1 + 60);
            *(u32 *) (param_1->unk_a8 + 0x34) = 0;
            {
                u8 *q3                = param_1->unk_a8;
                u8 *q4                = (u8 *) ((u32) q3 + 36);
                ((Unk4 *) q3)->unk_24 = (200);
                ((Unk5 *) q4)->unk_04 = (200);
                ((Unk5 *) q4)->unk_08 = (200);
            }
        };
        return;
    }
}
