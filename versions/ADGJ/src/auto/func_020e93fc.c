/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210843c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x4];
    u32 unk_10;
    u8 unk_14[0x254];
    u32 unk_268;
} Obj;

void func_020e93fc(u32 a, u8 b, u32 c) {
    u8 *g = data_021554e8;
    u8 *q = g + 196;
    u32 v = ((Obj *) q)->unk_268;
    q     = (u8 *) ((u32) q + 596);
    if (v != 0) {
        return;
    }
    *(u32 *) q          = 1;
    ((Obj *) q)->unk_04 = 30;
    ((Obj *) q)->unk_08 = a;
    q[12]               = b;
    ((Obj *) q)->unk_10 = c;
}
