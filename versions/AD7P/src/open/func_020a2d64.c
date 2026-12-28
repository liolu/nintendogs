#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x88];
    s32 unk_8c;
} Unk1;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x82];
    s32 unk_84;
    s16 unk_88;
    u8 unk_8a[0x2];
    s32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    s32 unk_98;
} Obj;

void func_0206d044(void *, void *, s32);
s32 func_01ffdb08(s32);
s32 func_0202305c(s32);
s32 func_020a3490(s32, s32);

void func_020a2d64(void) {
    Obj *base;
    s16 i;
    s32 r;
    s32 v;
    s32 n;
    Unk1 *g;

    base = (Obj *) data_02159a0c;
    if (base->unk_8c != 0) {
        base->unk_84++;
        if (base->unk_84 > 0x78) {
            func_0206d044((u8 *) base + 4, (u8 *) base + 0x44, 0x40);
            v = base->unk_00;
            r = func_0202305c(func_01ffdb08(v));
            i = 0;
            for (; i < 0x14; i = (s16) (i + 1)) {
                if (((r & (1 << i)) != 0) && (func_020a3490(v, i) != 0)) {
                    goto found;
                }
            }
            i = -1;
        found:
            n            = 0xFFFF;
            g            = (Unk1 *) data_02159a0c;
            base->unk_84 = n;
            if (g->unk_8c != 0) {
                g->unk_8c = 0;
                g->unk_02 = -1;
            }
            if (i == -1) {
                base->unk_98 = 1;
            } else {
                base->unk_98 = 0;
            }
            base->unk_90 = 0;
        }
        if (base->unk_94 != 0) {
            if (base->unk_88 >= 0x10) {
                base->unk_94 = 0;
                base->unk_98 = 0;
            }
        }
        return;
    }
    if (base->unk_94 != 0) {
        base->unk_90++;
        if (base->unk_90 > 0x12C) {
            base->unk_94 = 0;
            base->unk_98 = 0;
        }
    }
}
