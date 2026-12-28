/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208a79c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk2;

typedef struct {
    u8 unk_00[0x25];
    s8 unk_25;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    u8 *unk_141c;
} Obj;

s32 func_020ba7d0(void) {
    Unk2 *b;
    Unk1 *w;
    s32 res;
    s32 wb;
    s32 cnt;
    u32 off;
    u8 *e;

    res = 0;
    b   = (Unk2 *) (((Obj *) data_0215b838)->unk_141c);
    w   = (Unk1 *) ((u8 *) b + 96);
    wb  = w->unk_25;
    cnt = 0;
    off = 0;
    e   = (u8 *) b + 584;
    do {
        s32 c;
        s32 k;
        s32 t;
        k = *(s16 *) (e + off);
        t = *(s8 *) (e + off + 2);
        c = *(s8 *) (e + off + 3);
        if (c > 0 && t == 2 && k == wb) {
            res = c;
            break;
        }
        cnt = (s16) (cnt + 1);
        off = off + 4;
    } while (cnt < 200);
    if (res <= 0) {
        w->unk_25  = 0;
        b->unk_6ae = b->unk_6ae | 1;
    }
    return w->unk_25;
}
