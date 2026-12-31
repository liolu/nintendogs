/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020426c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x40];
    u32 unk_40;
} Unk2;

typedef struct {
    u8 pad_0[0x8b];
    u8 unk_8b;
    u8 pad_8c[0x32];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    u16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x8c2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Unk1;

typedef struct {
    u8 pad_0[0xe];
    s8 unk_0e;
    u8 pad_f[0x31];
    s32 unk_40;
} Obj;

extern u8 *data_0214b484;

void func_020423a4(void) {
    u8 *g;
    s32 ok;
    s32 v;
    Unk1 *q;
    u32 one;
    u32 k;
    g  = data_0214b484;
    ok = 0;
    v  = ((Obj *) g)->unk_0e;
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
        q = (Unk1 *) (*(u8 **) (g + v * 4 + 0x50));
    }
    if ((u8 *) q == 0) {
        return;
    }
    one                              = 1;
    q->unk_8b                        = one;
    k                                = 0x1388;
    *(u16 *) (q->unk_9e4 + 0x18)     = k;
    q->unk_8b                        = one;
    *(u16 *) (q->unk_9e4 + 0x1a)     = 0;
    q->unk_8b                        = one;
    *(u16 *) (q->unk_9e4 + 0x22)     = 0;
    q->unk_be                        = 0;
    q->unk_120                       = 0;
    q->unk_f0                        = 89;
    q->unk_c4                        = 2;
    ((Unk2 *) data_0214b484)->unk_40 = 0;
}
