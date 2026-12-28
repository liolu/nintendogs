/* compiler: 1.2/base */
/* func_ov007_02162e0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02163a6c[];
extern u8 data_ov007_02163a80[];
extern u8 data_ov007_02163a90[];
extern u8 data_ov007_02163a94[];
extern u8 data_ov007_02163a98[];
extern u8 data_ov007_02163a9c[];

typedef struct {
    u32 unk0;
    s32 off;
} Ent;

typedef struct {
    u8 unk_00[0x40];
    u8 *rows[16];
    Ent *tab[34];
    u16 unk108;
    u16 id;
} Ctx;

extern u32 func_0206b3ec(u16 id);
extern s32 func_0206b328(u32 a, u32 b, s32 *c, s32 *d);
extern void func_02088fac(u8 x, u8 y, const void *fmt, ...);

u8 func_ov007_021611f0(u8 y) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    s32 off;

    if (func_0206b328(0x438, func_0206b3ec(((Ctx *) data_ov007_02163cfc)->id), &a, &b) != 0) {
        func_02088fac(1, y, data_ov007_02163a6c, a, b);
        y++;
    }
    func_02088fac(1, y + 1, data_ov007_02163a80);
    y += 2;
    for (i = 0; i < 16; i++) {
        if (((Ctx *) data_ov007_02163cfc)->rows[i] != NULL) {
            func_02088fac(1, y, data_ov007_02163a90, i);
            for (j = 0; j < 10; j++) {
                func_02088fac(j + 5, y, data_ov007_02163a94, ((Ctx *) data_ov007_02163cfc)->rows[i][j]);
            }
            func_02088fac(15, y, data_ov007_02163a98);
            for (j = 0; j < 10; j++) {
                off = ((Ctx *) data_ov007_02163cfc)->tab[func_0206b3ec(((Ctx *) data_ov007_02163cfc)->id)]->off;
                func_02088fac(j + 18, y, data_ov007_02163a9c, *(off + (((Ctx *) data_ov007_02163cfc)->rows[i] + j) - 10));
            }
            y++;
        }
    }
    return y;
}
