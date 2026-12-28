/* compiler: 1.2/base */
/* func_ov007_0215fd6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_021609cc[];
extern u8 data_ov007_021609e0[];
extern u8 data_ov007_021609f0[];
extern u8 data_ov007_021609f4[];
extern u8 data_ov007_021609f8[];
extern u8 data_ov007_021609fc[];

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

u8 func_ov007_0215e150(u8 y) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    s32 off;

    if (func_020702c8(0x438, func_0207038c(((Ctx *) data_ov007_02160c5c)->id), &a, &b) != 0) {
        func_02005ee8(1, y, data_ov007_021609cc, a, b);
        y++;
    }
    func_02005ee8(1, y + 1, data_ov007_021609e0);
    y += 2;
    for (i = 0; i < 16; i++) {
        if (((Ctx *) data_ov007_02160c5c)->rows[i] != NULL) {
            func_02005ee8(1, y, data_ov007_021609f0, i);
            for (j = 0; j < 10; j++) {
                func_02005ee8(j + 5, y, data_ov007_021609f4, ((Ctx *) data_ov007_02160c5c)->rows[i][j]);
            }
            func_02005ee8(15, y, data_ov007_021609f8);
            for (j = 0; j < 10; j++) {
                off = ((Ctx *) data_ov007_02160c5c)->tab[func_0207038c(((Ctx *) data_ov007_02160c5c)->id)]->off;
                func_02005ee8(j + 18, y, data_ov007_021609fc, *(off + (((Ctx *) data_ov007_02160c5c)->rows[i] + j) - 10));
            }
            y++;
        }
    }
    return y;
}
