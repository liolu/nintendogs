/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02088ebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u32 unk_10;
    u32 unk_14;
    u16 unk_18;
} Obj;

void func_02088eac(u8 *p, u16 w) {
    u16 z = 0;
    s32 i;
    u8 v;
    u8 *t;
    ((Obj *) p)->unk_00 = z;
    ((Obj *) p)->unk_02 = z;
    ((Obj *) p)->unk_04 = z;
    ((Obj *) p)->unk_06 = 1;
    ((Obj *) p)->unk_08 = z;
    ((Obj *) p)->unk_0a = z;
    ((Obj *) p)->unk_0c = w;
    ((Obj *) p)->unk_0e = z;
    ((Obj *) p)->unk_10 = z;
    ((Obj *) p)->unk_14 = z;
    ((Obj *) p)->unk_18 = 16;
    i                   = z;
    v                   = (u8) i;
    do {
        t  = p + i + 26;
        *t = v;
        i  = i + 1;
    } while (i < 192);
}
