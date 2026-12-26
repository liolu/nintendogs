/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029290 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x2];
    u8 unk_a8;
    u8 unk_a9[0x47];
    u16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

void func_02028fd4(Obj *p, u32 a, u32 b) {
    u32 z                   = 0;
    p->unk_a8       = (u8) z;
    p->unk_112 = (u16) z;
    p->unk_f0      = (u16) a;
    p->unk_a5       = (u8) b;
}
