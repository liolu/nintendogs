/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02009290 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x34];
    s16 unk_34;
    u8 pad_36[0x28];
    u16 unk_5e;
} Unk2;

typedef struct {
    u8 pad_0[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    u32 *unk_08;
    u8 pad_c[0x4];
    u32 *unk_10;
    u8 pad_14[0x8];
    u32 unk_1c;
} Obj;

void func_02009280(u8 *p, s32 id) {
    u8 *fl;
    u8 *h;
    u32 z;
    Unk1 *node;
    Obj *s;

    s = (Obj *) (*(u32 **) (p + id * 4 + 0x914));
    if ((u32 *) s == 0) {
        return;
    }
    fl = p + 0x857 + id;
    if (*(s8 *) fl != 0) {
        node = (Unk1 *) (s->unk_08);
        if ((u32 *) node != 0) {
            do {
                node->unk_2e = node->unk_2c;
                node         = (Unk1 *) ((u32 *) *(u32 *) node);
            } while ((u32 *) node != 0);
        }
        node = (Unk1 *) (s->unk_10);
        if ((u32 *) node != 0) {
            do {
                node->unk_2e = node->unk_2c;
                node         = (Unk1 *) ((u32 *) *(u32 *) node);
            } while ((u32 *) node != 0);
        }
    }
    s->unk_1c                      = (s->unk_1c & 0xfffffffeu) | 1;
    z                              = 0;
    *(u32 *) (p + id * 4 + 0x914)  = z;
    h                              = p + id * 2;
    h                              = h + 0x800;
    ((Unk2 *) h)->unk_34           = -1;
    *(s8 *) (p + id + 0x850)       = -1;
    *(s8 *) (p + id + 0x849)       = -1;
    *(s8 *) (p + id + 0x842)       = -1;
    *fl                            = 1;
    ((Unk2 *) h)->unk_5e           = z;
    *(u32 *) (p + id * 12 + 0x8c0) = z;
    *(u32 *) (p + id * 12 + 0x8c4) = z;
    *(u32 *) (p + id * 12 + 0x8c8) = z;
    *(u32 *) (p + id * 12 + 0x86c) = z;
    *(u32 *) (p + id * 12 + 0x870) = z;
    *(u32 *) (p + id * 12 + 0x874) = z;
}
