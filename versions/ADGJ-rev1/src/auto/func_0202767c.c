/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202768c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x156];
    u16 unk_158;
    u8 unk_15a[0x88a];
    u8 *unk_9e8;
} Obj;

void func_0202767c(u8 *p, u32 b) {
    s8 c;
    p[0xca] = b;
    if (b != 0) {
        return;
    }
    c = data_0213931d[(u32) * (u16 *) (((Obj *) p)->unk_9e8) * 100];
    if (c == 1) {
        goto body;
    }
    if (c == 2) {
        goto body;
    }
    if (c != 3) {
        return;
    }
body:
    ((Obj *) p)->unk_158 = 16;
}
