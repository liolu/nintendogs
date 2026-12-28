/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0215c228_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad[8];
    s32 count;
    u8 pad0c[12];
    u8 *pal;
} Ctx;
extern void func_0207cfb8(int a, int b, void *c, int d);

void func_ov002_0215c088(void) {
    u8 *pal = ((Ctx *) data_ov002_0215c660)->pal;
    u8 v;

    ((Ctx *) data_ov002_0215c660)->count++;
    if (((Ctx *) data_ov002_0215c660)->count >= 62) {
        ((Ctx *) data_ov002_0215c660)->count = 0;
    }
    if (((Ctx *) data_ov002_0215c660)->count < 32) {
        v = ((Ctx *) data_ov002_0215c660)->count;
    } else {
        v = 62 - ((Ctx *) data_ov002_0215c660)->count;
    }
    pal[0x22] = v | (v << 5);
    pal[0x23] = (v >> 3) | (v << 2);
    func_0207cfb8(31, 0, pal, 512);
}
