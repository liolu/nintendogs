#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x24];
    u8 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x8f6];
    u32 unk_9e8;
} Obj;
s32 func_0201dc8c(Obj *arg0) {
    s16 v;
    u16 key;
    s16 i;
    u8 tag;
    Unk1 *p;
    s32 t;
    s32 ok;

    v  = arg0->unk_f0;
    ok = 0;
    if (v > 0xC) {
        ok = v < 0x6F;
    }
    if (ok == 0) {
        goto fail;
    }
    key = (u16) (v - 0xC);
    tag = arg0->unk_a5;
    for (i = 0; i < 0x14; i = (s16) (i + 1)) {
        if ((i < 0) || (0x14 <= i)) {
            p = (Unk1 *) NULL;
        } else {
            p = (Unk1 *) ((u8 *) arg0->unk_9e8 + 0x90 + i * 0x3C);
        }
        if ((u8 *) p != NULL && *(u16 *) (u8 *) p == key && p->unk_28 == tag) {
            goto found;
        }
    }
    i = -1;
found:
    if ((i < 0) || (0x14 <= i)) {
        p = (Unk1 *) NULL;
    } else {
        p = (Unk1 *) ((u8 *) arg0->unk_9e8 + 0x90 + i * 0x3C);
    }
    if ((u8 *) p == NULL) {
        goto fail;
    }
    t = (s16) ((((s32) p->unk_02) * 0x4CD >> 12) + 0x3C);
    if (t > 0x5DC) {
        t = 0x5DC;
    }
    return t;
fail:
    return 0;
}
