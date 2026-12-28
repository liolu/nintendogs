/* compiler: 1.2/base */
/* func_ov007_0215e2f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02160aec[];
extern u8 data_ov007_02160b00[];
extern u8 data_ov007_02160b10[];
extern u8 data_ov007_02160b14[];
extern u8 data_ov007_02160b18[];
extern u8 data_ov007_02160b1c[];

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

extern u32 func_0207038c(u16 id);
extern s32 func_020702c8(u32 a, u32 b, s32 *c, s32 *d);
extern void func_02005ee8(u8 x, u8 y, const void *fmt, ...);

u8 func_ov007_0215e210(u8 y) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    s32 off;

    if (func_020702c8(0x438, func_0207038c(((Ctx *) data_ov007_02160d7c)->id), &a, &b) != 0) {
        func_02005ee8(1, y, data_ov007_02160aec, a, b);
        y++;
    }
    func_02005ee8(1, y + 1, data_ov007_02160b00);
    y += 2;
    for (i = 0; i < 16; i++) {
        if (((Ctx *) data_ov007_02160d7c)->rows[i] != NULL) {
            func_02005ee8(1, y, data_ov007_02160b10, i);
            for (j = 0; j < 10; j++) {
                func_02005ee8(j + 5, y, data_ov007_02160b14, ((Ctx *) data_ov007_02160d7c)->rows[i][j]);
            }
            func_02005ee8(15, y, data_ov007_02160b18);
            for (j = 0; j < 10; j++) {
                off = ((Ctx *) data_ov007_02160d7c)->tab[func_0207038c(((Ctx *) data_ov007_02160d7c)->id)]->off;
                func_02005ee8(j + 18, y, data_ov007_02160b1c, *(off + (((Ctx *) data_ov007_02160d7c)->rows[i] + j) - 10));
            }
            y++;
        }
    }
    return y;
}
