/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec;

typedef struct {
    u8 unk_00[8];
    s16 ids[8];
} Links;

typedef struct {
    u8 unk_00[0x1c];
    s16 id;
    s16 state;
    u8 unk_20[4];
    s16 kind;
    u8 unk_26[6];
    s16 unk_2c;
    u8 unk_2e[0xe];
    Vec pos;
    u8 unk_48[0xac - 0x48];
    Links *links;
} Obj;

typedef struct {
    u8 unk_00;
    u8 flags;
    u8 unk_02[0x1e];
    u16 bits;
} Slot;

typedef struct {
    s32 unk_00;
    Obj *objs[50];
} Mgr;

extern void *func_ov019_02158c88(s32 id);
extern Slot *func_ov019_02158cb8(Obj *o);
extern void func_ov019_02158a08(void *p, Vec *pos);
extern Mgr *func_ov019_0215d180(void);

static inline Obj *GetObj(s16 i) {
    if (i < 0 || i >= 50) {
        return 0;
    }
    return func_ov019_0215d180()->objs[i];
}

static inline s32 GetKind(Obj *o) {
    return o ? o->kind : -1;
}

static inline s32 GetState(Obj *o) {
    return o ? o->state : -1;
}

static inline void GetPos(Obj *o, Vec *v) {
    if (o) {
        *v = o->pos;
    }
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void AddLink(Obj *o, s16 id) {
    s16 i;
    for (i = 0; i < 8; i++) {
        if (o->links->ids[i] == -1) {
            o->links->ids[i] = id;
            break;
        }
    }
}

void func_ov019_0215aaac(Obj *self) {
    Vec pos;
    void *p;
    Slot *slot;
    s16 i;
    Obj *o;
    s32 dx;
    s32 dz;

    p    = func_ov019_02158c88(self->unk_2c);
    slot = func_ov019_02158cb8(self);
    if (slot) {
        slot->bits &= ~1;
        slot->flags &= ~1;
    }
    if (p == 0) {
        return;
    }
    func_ov019_02158a08(p, &self->pos);
    self->state = 3;
    for (i = 0; i < 50; i++) {
        o = GetObj(i);
        if (i != self->id && o && GetKind(o) == 7 && (GetState(o) == 1 || GetState(o) == 3)) {
            GetPos(o, &pos);
            dx = pos.x - self->pos.x;
            dz = pos.z - self->pos.z;
            if (Mul(dx, dx) + Mul(dz, dz) < 0x2400) {
                AddLink(self, o->id);
                AddLink(o, self->id);
            }
        }
    }
}
