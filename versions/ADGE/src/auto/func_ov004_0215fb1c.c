/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov004_02161a7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12da];
    s8 unk_12da;
    s8 unk_12db;
    s8 unk_12dc;
} Unk4;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

u8 *func_0206a1a0(void);

void func_ov004_0215fb1c(void) {
    s32 cVar11;
    s32 idx;
    u32 a;
    u32 b;
    s32 x;
    s32 y;
    u32 ux;
    u32 uy;
    s32 local_2c;
    Obj *G;
    Unk1 *T;

    cVar11    = -1;
    G         = (Obj *) data_ov004_0216e3c0;
    T         = (Unk1 *) (G->unk_36c4);
    idx       = T->unk_08;
    a         = *(u8 *) ((u8 *) T + idx * 2 + 10);
    b         = *(u8 *) ((u8 *) T + idx * 2 + 11);
    T->unk_08 = idx - 1;
    {
        s32 i = 0;
        Unk2 *G2;
        Unk3 *T2;
        s32 w;
        s32 hi;
        s32 q;
        do {
            x = a + data_ov004_0216dddc[i][0];
            y = b + data_ov004_0216dddc[i][1];
            if (x >= 0 && x < 64 && y >= 0 && y < 48) {
                ux = x & 0xff;
                if (ux < 32) {
                    uy = y & 0xff;
                    if (uy < 32) {
                        q = (ux + uy * 32) * 2;
                    } else {
                        q = (ux + (uy - 32) * 32) * 2 + 0x1000;
                    }
                } else {
                    uy = y & 0xff;
                    if (uy < 32) {
                        q = ((ux - 32) + uy * 32) * 2 + 0x800;
                    } else {
                        q = ((ux - 32) + (uy - 32) * 32) * 2 + 0x1800;
                    }
                }
                G2                                    = (Unk2 *) data_ov004_0216e3c0;
                T2                                    = (Unk3 *) (G2->unk_36c4);
                w                                     = T2->unk_08;
                hi                                    = (u32) (q >> 1);
                *(u16 *) ((u8 *) T2 + hi * 2 + 0x264) = *(u16 *) ((u8 *) G2 + w * 10 + i * 2 + 0x28);
            }
            i++;
        } while (i < 5);
    }

    {
        s32 q;
        s32 q00;
        s32 q01;
        s32 q10;
        s32 q11;
        s32 i = 1;
        u8 *G3;
        u8 *base;
        u32 val;
        u32 cand;
        u32 vm;
        u32 cm;
        q00      = (a + b * 32) * 2;
        q01      = (a + (b - 32) * 32) * 2 + 0x1000;
        q10      = ((a - 32) + b * 32) * 2 + 0x800;
        q11      = ((a - 32) + (b - 32) * 32) * 2 + 0x1800;
        local_2c = 5;
        do {
            if (a < 32) {
                if (b < 32) {
                    q = q00;
                } else {
                    q = q01;
                }
            } else {
                if (b < 32) {
                    q = q10;
                } else {
                    q = q11;
                }
            }
            base = func_0206a1a0();
            val  = *(vu16 *) (base + q);
            G3   = data_ov004_0216e3c0;
            cand = *(u16 *) (G3 + i * 2 + 0xf7a);
            vm   = val & 0x3ff;
            cm   = cand & 0x3ff;
            if (cm == vm) {
                cVar11 = (s8) i;
                i      = local_2c;
            }
            i++;
        } while (i < 5);
    }

    if (cVar11 == -1) {
        return;
    }
    {
        s32 i = 0;
        u8 *G4;
        Unk4 *P3;
        do {
            G4 = data_ov004_0216e3c0;
            P3 = (Unk4 *) (G4 + i * 3);
            if (cVar11 == P3->unk_12dc && a == P3->unk_12da && b == P3->unk_12db) {
                P3->unk_12dc = -1;
                i            = 5;
            }
            i++;
        } while (i < 5);
    }
}
