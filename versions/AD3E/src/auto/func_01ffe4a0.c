#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec;

typedef struct {
    Vec right;
    Vec up;
    Vec dir;
    Vec pos;
} Mtx43;

typedef struct {
    u8 unk_00[0x28];
    Mtx43 mtx;
} Node;

extern const s64 data_02124d24;
extern void func_0206823c(Vec *a, Vec *b, Vec *out);
extern void func_01ff832c(s32 t, Vec *a, Vec *b, Vec *out);
extern void func_0206810c(Vec *a, Vec *b, Vec *out);
extern s32 func_02006a20(Vec *in, Vec *out);

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline s64 VecLenSq(const Vec *v) {
    return (s64) v->x * v->x + (s64) v->y * v->y + (s64) v->z * v->z;
}

static inline void VecNormalize(Vec *v) {
    if (VecLenSq(v) >= data_02124d24) {
        func_02006a20(v, v);
    }
}

/* Blends the matrix from with the one of node to by t, and stores the orthonormal result in node out. */
void func_01ffe4a0(Mtx43 *from, Node *to, Node *out, s32 t) {
    Vec a;
    Vec b;
    Vec d;
    Mtx43 m;

    VecSet(&a, from->right.x, from->right.y, from->right.z);
    VecSet(&b, to->mtx.right.x, to->mtx.right.y, to->mtx.right.z);
    func_0206823c(&b, &a, &d);
    func_01ff832c(t, &d, &a, &m.right);
    VecSet(&a, from->up.x, from->up.y, from->up.z);
    VecSet(&b, to->mtx.up.x, to->mtx.up.y, to->mtx.up.z);
    func_0206823c(&b, &a, &d);
    func_01ff832c(t, &d, &a, &m.up);
    func_0206810c(&m.right, &m.up, &m.dir);
    VecNormalize(&m.right);
    VecNormalize(&m.dir);
    func_0206810c(&m.dir, &m.right, &m.up);
    a = from->pos;
    b = to->mtx.pos;
    func_0206823c(&b, &a, &d);
    func_01ff832c(t, &d, &a, &m.pos);
    out->mtx.right.x = m.right.x;
    out->mtx.right.y = m.right.y;
    out->mtx.right.z = m.right.z;
    out->mtx.up.x    = m.up.x;
    out->mtx.up.y    = m.up.y;
    out->mtx.up.z    = m.up.z;
    out->mtx.dir.x   = m.dir.x;
    out->mtx.dir.y   = m.dir.y;
    out->mtx.dir.z   = m.dir.z;
    out->mtx.pos     = m.pos;
}
