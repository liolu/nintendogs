/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029408 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0x2e];
    u16 unk_112;
} Obj;

extern s32 func_02029234(u8 *p, s32 a, s32 b);

void func_0202914c(u8 *p, s32 a, s32 b, s32 c) {
    s16 v;

    if (c < 0) {
        return;
    }
    if (func_02029234(p, a, b) == 0) {
        a = (s8) (-a);
    }
    v = ((Obj *) p)->unk_f0;
    if (v > 0 && v < 111) {
        if (a <= 0) {
            return;
        }
        if (a == v) {
            return;
        }
    }
    p[0xbe]              = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0  = 111;
    p[0xc4]              = 0;
    p[0xc5]              = 0;
    p[0xbe]              = 1;
    ((Obj *) p)->unk_f0  = a;
    p[0xc4]              = b;
    ((Obj *) p)->unk_112 = c;
}
