/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020346c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x18];
    s16 frames;
} Anim;

typedef struct {
    u8 pad_0[0x74];
    Anim *anim;
    u8 pad_78[0x5b];
    s8 speed;
    u8 pad_d4[0x14];
    s16 state;
    u8 pad_ea[0x18];
    s16 frame;
    u8 pad_104[0x4c];
    s16 next;
    u8 pad_152[0xe];
    s16 current;
} Obj;

static inline BOOL FrameFrom(Obj *p, s32 n) {
    if (p->current == p->next && p->frame >= n) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL FrameTo(Obj *p, s32 n) {
    if (p->current == p->next && p->frame <= n) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsEnd(const Obj *p) {
    if (p->current == p->next && p->anim != NULL) {
        if (p->speed > 0) {
            if (p->frame >= p->anim->frames - 1) {
                return TRUE;
            }
        } else if (p->frame <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL func_0203dd1c(Obj *p) {
    switch (p->state) {
        case 0x3e2:
            return !IsEnd(p);
        case 0x3e3:
        case 0x3e4:
            return FrameFrom(p, 25) && FrameTo(p, 50);
        case 0x3e5:
        case 0x3e6:
            return FrameFrom(p, 10) && FrameTo(p, 39);
        case 0x3e7:
        case 0x3e8:
            return FrameFrom(p, 10) && FrameTo(p, 37);
        case 0x3e9:
        case 0x4c1:
            return !IsEnd(p);
        case 0x3ea:
            return FrameFrom(p, 16) && FrameTo(p, 26);
        case 0x3eb:
            return FrameFrom(p, 10) && !IsEnd(p);
        case 0x3ec:
            return FrameFrom(p, 20) && FrameTo(p, 30);
        case 0x3ed:
        case 0x3ee:
            return FrameFrom(p, 20) && FrameTo(p, 30);
        case 0x3f1:
        case 0x3f2:
        case 0x3f3:
            return !IsEnd(p);
        case 0x3f5:
        case 0x4c0:
            return FrameFrom(p, 20) && !IsEnd(p);
        default:
            return FALSE;
    }
}
