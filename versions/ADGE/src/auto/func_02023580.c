/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02023590 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa4];
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7[0x4b];
    u16 unk_f2;
    u8 unk_f4[0x22];
    u16 unk_116;
} Obj;

void func_02023580(Obj *p) {
    p->unk_a4  = 0;
    p->unk_f2  = 0;
    p->unk_a6  = 0;
    p->unk_116 = 0;
}
