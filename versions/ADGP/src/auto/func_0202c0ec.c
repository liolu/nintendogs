/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202c0ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
    u8 unk_130[0x320];
    u32 unk_450;
    u32 unk_454;
} Obj;

void func_0202c0ec(Obj *p) {
    u16 z;
    u8 *q = (u8 *) p + 0x93;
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
