/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02032d0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf0];
    u16 unk_f0;
    u8 unk_f2[0x2e];
    u16 unk_112;
} Obj;
void func_02032a50(u8 *p, u16 a, u8 b) {
    p[0xbe]              = 1;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0  = a;
    p[0xc4]              = b;
}
