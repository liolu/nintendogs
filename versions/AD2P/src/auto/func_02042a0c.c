/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042d2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk2;

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x2];
    u8 unk_a8;
    u8 unk_a9[0x29];
    u8 unk_d2;
    u8 unk_d3[0x1d];
    u16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x8d4];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
    u8 unk_0a[0x36];
    s32 unk_40;
} Obj;

extern u8 *data_0214f384;

void func_02042a0c(void) {
    u8 *g;
    s32 ok;
    s32 v;
    Unk1 *q;
    u32 one;
    u32 k;
    g  = data_0214f384;
    ok = 0;
    v  = ((Obj *) g)->unk_09;
    if (v != -1) {
        if (((Obj *) g)->unk_40 == 1) {
            ok = 1;
        }
    }
    if (ok == 0) {
        return;
    }
    if (v < 0 || v >= 3) {
        q = (Unk1 *) 0;
    } else {
        q = (Unk1 *) (*(u8 **) (g + v * 4 + 0x54));
    }
    if ((u8 *) q == 0) {
        return;
    }
    one                              = 1;
    q->unk_d2                        = one;
    k                                = 0x1388;
    *(u16 *) (q->unk_9e8 + 0x18)     = k;
    q->unk_d2                        = one;
    *(u16 *) (q->unk_9e8 + 0x1a)     = 0;
    q->unk_d2                        = one;
    *(u16 *) (q->unk_9e8 + 0x22)     = 0;
    q->unk_a8                        = 0;
    q->unk_112                       = 0;
    q->unk_f0                        = 89;
    q->unk_a5                        = 2;
    ((Unk2 *) data_0214f384)->unk_40 = 0;
}
