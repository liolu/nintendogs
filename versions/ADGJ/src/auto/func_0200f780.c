/* from func_020a2574 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 used;
    u16 unk_1a;
    u16 active;
    u16 kept;
    s32 timer;
    s32 pending;
    u32 handles[4];
    s32 unk_38;
} SoundWork;
extern SoundWork data_0214a530;
extern void func_020a1f94(u32 *, s32);
extern void func_0200d7e0(void);
extern void func_020a1f24(s32, s32, s32);

/* Per frame: releases the active slots that were not kept, forgets the finished ones, then runs the 15 frame time-out. */
void func_0200f780(void) {
    SoundWork *w = &data_0214a530;
    u16 mask;
    s16 i;

    for (i = 0; i < 4; i++) {
        mask = 1 << i;
        if (w->active != 0 && (w->active & mask)) {
            if ((w->kept & mask) == 0) {
                func_020a1f94(&w->handles[i], 0);
                w->used &= ~mask;
                w->active &= ~mask;
            }
            w->kept &= ~mask;
        }
        if (w->handles[i] == 0 && (w->used & mask)) {
            w->used &= ~mask;
            w->active &= ~mask;
            w->unk_1a &= ~mask;
        }
    }
    func_0200d7e0();
    if (w->unk_38 == 0) {
        return;
    }
    if (w->pending == 0) {
        return;
    }
    w->timer++;
    if (w->timer > 15) {
        func_020a1f24(0x43, 0, 0);
        w->pending = 0;
        w->timer   = 0;
    }
}
