/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020953bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x141c];
    u8 *unk_141c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x640];
    s32 unk_640;
} Obj;

extern u8 *data_02159e38;

u32 func_020d0298(Obj *p) {
    Unk1 *base;
    s32 a;
    u32 f;
    s32 b1;
    u32 z;
    u8 *Q;
    Unk3 *Q4;

    z    = 0;
    a    = p->unk_640;
    base = (Unk1 *) ((u8 *) ((u32) (u8 *) p + 1600));
    f    = 1;
    if (a == 0) {
        b1 = base->unk_04;
        if (b1 == 0) {
            f = z;
        }
    }
    if (f == 0) {
        return z;
    }
    Q  = ((Unk2 *) data_02159e38)->unk_141c;
    Q4 = (Unk3 *) (Q + 4);
    if (a == *(s32 *) (u8 *) Q4 && base->unk_04 == Q4->unk_04) {
        return 1;
    }
    return 0;
}
