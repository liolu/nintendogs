/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202ced4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc6];
    u8 unk_c6;
    u8 unk_c7;
    u8 pad_c8[0x2a];
    u16 unk_f2;
    u8 pad_f4[0x30];
    u16 unk_124;
} Obj;

void func_0202cec4(Obj *p) {
    p->unk_c6  = 0;
    p->unk_f2  = 0;
    p->unk_c7  = 0;
    p->unk_124 = 0;
}
