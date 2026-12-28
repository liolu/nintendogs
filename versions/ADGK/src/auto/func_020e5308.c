/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210b9b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} VecFx32;

typedef struct {
    u8 unk_00[4];
    s32 mode;
    u8 count;
    u8 unk_09[3];
    s32 timer;
} State;

typedef struct Obj Obj;
struct Obj {
    u8 unk_00[0x24];
    VecFx32 scale;
    u8 pad30[0x60];
    s16 f90;
    u8 pad92[0xa];
    s16 f9c;
    u8 pad9e[0xe];
    s32 fac;
    u8 padb0[0xdc];
    Obj *child;
    u8 anim[0x84];
    State *state;
};

typedef struct {
    u8 unk_00[0xc4];
    u16 flags;
} Sys;

extern Sys *data_0215ca54;
extern u32 *data_0215ca78;

extern void func_0203fd70(s32 a);
extern s32 func_020630bc(s32 a, s32 b);
extern void func_0209e098(void *p, s32 a, s32 b);
extern void func_020e5b78(Obj *p);
extern void func_0209e280(void *p, s32 a);

static inline u16 RandM(u16 mask) {
    u32 s          = *data_0215ca78 * 0x10dcd + 1;
    *data_0215ca78 = s;
    return (u16) (s & mask);
}

static inline void VEC_Set(VecFx32 *a, s32 x, s32 y, s32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

void func_020e5308(Obj *p) {
    State *st = p->state;

    func_0203fd70(p->f9c);
    if (data_0215ca54->flags & 2) {
        if (st->mode != 0) {
            p->scale.x -= 41;
            if (p->scale.x < 0x17b4) {
                st->mode = 0;
                st->count++;
            }
        } else if (p->scale.x < 0x1806) {
            s32 r = func_020630bc(p->scale.x, 0x1806);
            s32 d = 0x10f6 - r;
            d     = ((s32) (((s64) d * (164) + 0x800) >> 12)) +
                (((s32) (((s64) ((s16) RandM(0xfff)) * (0x1000) + 0x800) >> 12)) >> 10);
            p->scale.x += d;
            p->scale.y += d;
            p->scale.z += d;
        } else if (st->count <= 3) {
            st->mode = 1;
        } else {
            func_020e5b78(p);
        }
        func_0209e280(p->anim, 7);
        st->timer = 0;
    } else {
        st->timer++;
        if (st->timer >= 10) {
            st->timer = 10;
            if (p->f90 != 3) {
                p->scale.x -= 41;
                if (p->scale.x < 0x4ce) {
                    p->scale.x = 0x4ce;
                } else {
                    func_0209e098(p->anim, 8, p->scale.x);
                }
            }
            st->mode = 0;
            st->count++;
        }
    }
    p->scale.y = p->scale.x;
    p->scale.z = p->scale.x;
    p->fac     = ((s32) (((s64) (p->scale.x) * (0xb00) + 0x800) >> 12));
    VEC_Set(&p->child->scale, p->fac, p->fac, p->fac);
}
