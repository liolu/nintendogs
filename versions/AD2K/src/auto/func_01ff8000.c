typedef long long s64;
typedef int s32;
typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    Vec x, y, z;
} Mtx33;
extern const s64 data_0212d38c;
extern s32 func_02089b64(Vec *src, Vec *dst);
extern void func_02063528(const Vec *a, const Vec *b, Vec *axb);

static inline s32 mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void normalize(Vec *v) {
    if ((s64) v->x * v->x + (s64) v->y * v->y + (s64) v->z * v->z >= data_0212d38c) {
        func_02089b64(v, v);
    }
}

/* Blends the X and Y axes of three rotations with weights (1 - t - u, t, u) and rebuilds an orthonormal matrix. */
void func_01ff8000(Mtx33 *a, Mtx33 *b, Mtx33 *c, Mtx33 *out, s32 t, s32 u) {
    Mtx33 m;
    s32 w = 0x1000 - t - u;

    m.x.x = mul(a->x.x, w) + mul(b->x.x, t) + mul(c->x.x, u);
    m.x.y = mul(a->x.y, w) + mul(b->x.y, t) + mul(c->x.y, u);
    m.x.z = mul(a->x.z, w) + mul(b->x.z, t) + mul(c->x.z, u);
    m.y.x = mul(a->y.x, w) + mul(b->y.x, t) + mul(c->y.x, u);
    m.y.y = mul(a->y.y, w) + mul(b->y.y, t) + mul(c->y.y, u);
    m.y.z = mul(a->y.z, w) + mul(b->y.z, t) + mul(c->y.z, u);
    normalize(&m.x);
    func_02063528(&m.x, &m.y, &m.z);
    normalize(&m.z);
    func_02063528(&m.z, &m.x, &m.y);
    out->x.x = m.x.x;
    out->x.y = m.x.y;
    out->x.z = m.x.z;
    out->y.x = m.y.x;
    out->y.y = m.y.y;
    out->y.z = m.y.z;
    out->z.x = m.z.x;
    out->z.y = m.z.y;
    out->z.z = m.z.z;
}
