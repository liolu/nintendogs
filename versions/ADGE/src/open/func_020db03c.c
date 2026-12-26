#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    u32 unk_10;
} Obj;

typedef struct {
    u8 unk_00[4];
    u32 lo : 12;
    u32 hi : 4;
    u32 top : 16;
} Entry;

extern void *data_02159e74;

void func_020db03c(s32 arg0, s32 arg1, s32 arg2) {
    s8 *base = (s8 *) data_02159e74;
    s8 *recs;
    s8 *p;
    s32 i;
    Obj *q;

    recs = base + 4;
    if (arg2 < 0) {
        return;
    }
    if (arg2 > 0xF) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x18) {
        return;
    }
    p = recs + arg1 * 0x1B8;
    i = 0;
    q = (Obj *) (p + 0x18);
    if (q->unk_08 <= 0) {
        return;
    }
    do {
        Entry *e = (Entry *) (q->unk_10 + i * 0xC);

        e->hi = arg2;
        i++;
    } while (i < q->unk_08);
}
