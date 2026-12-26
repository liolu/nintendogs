/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02093c7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
extern u8 *data_02159e38;

static inline void SwapB(register u32 v, register u8 *p)
{
    *(u8 *) p = (u8) v;
}

void func_020ceb58(s32 v)
{
    u8 *s;
    u8 *q;
    s = ((Obj *) data_02159e38)->unk_141c;
    q = s + 96;
    if (((Unk1 *) q)->unk_25 == v) {
        return;
    }
    SwapB(v, (u8 *)(q + 37));
    ((Unk2 *) s)->unk_6ae = ((Unk2 *) s)->unk_6ae | 1;
}
