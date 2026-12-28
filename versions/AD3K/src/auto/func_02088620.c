/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02088630 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x74];
    u32 unk_74;
} Obj;

void func_02088620(Obj *p, u8 a, u8 b) {
    u8 *t;
    u8 *u;
    t         = (u8 *) (p->unk_74 + 2);
    *(u8 *) t = (u8) a;
    u         = (u8 *) (p->unk_74 + 3);
    *(u8 *) u = (u8) b;
}
