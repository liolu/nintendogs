/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02009374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x28];
    u16 unk_46;
} Unk2;

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u32 *unk_08;
    u8 unk_0c[0x4];
    u32 *unk_10;
    u8 unk_14[0x8];
    u32 unk_1c;
} Obj;

void func_02009364(u8 *p, s32 id) {
    u8 *fl;
    u8 *h;
    u32 z;
    Unk1 *node;
    Obj *s;

    s = (Obj *) (*(u32 **) (p + id * 4 + 0x8fc));
    if ((u32 *) s == 0) {
        return;
    }
    fl = p + 0x83f + id;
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
    *(u32 *) (p + id * 4 + 0x8fc)  = z;
    h                              = p + id * 2;
    h                              = h + 0x800;
    ((Unk2 *) h)->unk_1c           = -1;
    *(s8 *) (p + id + 0x838)       = -1;
    *(s8 *) (p + id + 0x831)       = -1;
    *(s8 *) (p + id + 0x82a)       = -1;
    *fl                            = 1;
    ((Unk2 *) h)->unk_46           = z;
    *(u32 *) (p + id * 12 + 0x8a8) = z;
    *(u32 *) (p + id * 12 + 0x8ac) = z;
    *(u32 *) (p + id * 12 + 0x8b0) = z;
    *(u32 *) (p + id * 12 + 0x854) = z;
    *(u32 *) (p + id * 12 + 0x858) = z;
    *(u32 *) (p + id * 12 + 0x85c) = z;
}
