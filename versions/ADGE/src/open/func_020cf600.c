#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7e];
    s16 unk_7e;
    u8 unk_80[0x62e];
    u16 unk_6ae;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    u32 unk_141c;
} Obj;
extern u32 *data_02159e38;
s16 func_020cf600(void) {
    s16 cur;
    s16 best;
    s16 i;
    s32 found;
    s16 x;
    s32 off;
    Unk1 *base;

    best  = 0x89;
    cur   = M2C_FIELD(((Obj *) data_02159e38)->unk_141c, s16 *, 0x7E);
    found = 0;
    i     = 0;
    off   = 0;
    for (; i < 0xC8; i++, off += 4) {
        s8 *p = (s8 *) ((Obj *) data_02159e38)->unk_141c + 0x248;
        s8 w;
        s8 v;

        x = *(s16 *) (p + off);
        w = p[off + 2];
        v = p[off + 3];
        if (v > 0 && w == 0) {
            if (func_020a6b10(x) == 5) {
                if (best > x) {
                    best = x;
                }
                if (cur == x) {
                    found = 1;
                    break;
                }
            }
        }
    }
    if (found == 0) {
        cur                          = best;
        base                         = (Unk1 *) (((Obj *) data_02159e38)->unk_141c);
        base->unk_7e = best;
        base->unk_6ae |= 1;
    }
    return cur;
}
