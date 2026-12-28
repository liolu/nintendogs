/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02093798 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk2;

typedef struct {
    u8 unk_00[0x2a];
    s8 unk_2a;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    u8 *unk_141c;
} Obj;

void func_02090ccc(s32 param_1) {
    Unk2 *b;
    Unk1 *q;
    u8 *t;

    b = (Unk2 *) (((Obj *) data_021534c8)->unk_141c);
    q = (Unk1 *) ((u8 *) b + 96);
    if (param_1 <= q->unk_2a) {
        return;
    }
    t          = (u8 *) q + 42;
    *(u8 *) t  = (u8) param_1;
    b->unk_6ae = b->unk_6ae | 1;
}
