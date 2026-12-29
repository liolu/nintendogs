/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202c088 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x108];
    u16 unk_12e;
    u8 unk_130[0x368];
    u32 unk_450;
    u32 unk_454;
} Obj;

void func_0202bd84(Obj *p) {
    u16 z;
    u8 *q = (u8 *) p + 0xac;
    {
        z         = (__typeof__(z)) (0);
        *(u8 *) q = (u8) z;
    }
    p->unk_12e = z;
    {
        u32 k      = 0x1000;
        p->unk_454 = k;
        p->unk_450 = k;
    }
}
