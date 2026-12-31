/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef long long s64;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    Vec x;
    Vec y;
    Vec z;
} Mtx33;

typedef struct {
    Vec x;
    Vec y;
    Vec z;
    Vec t;
} Mtx43;

/* One 100-byte entry per breed. */
typedef struct {
    s32 legLength;
    u8 pad_4[0x5];
    s8 footKind;
    u8 pad_a[0x5a];
} BreedParam;

typedef struct {
    u8 pad_0[0x8f];
    s8 legMode[2];
    u8 pad_91[0x17];
    s8 unk_a8[2];
    u8 pad_aa[0x136];
    Mtx43 toLocal;
    Mtx43 toWorld;
    u8 pad_240[0xb4];
    Vec footPos[2];
    Vec unk_30c[2];
    u8 pad_324[0x9c];
    Vec target[2];
    u8 pad_3d8[0xc];
    Vec unk_3e4[2];
    Vec joint[2];
    u8 pad_414[0x24];
    s32 blend[2];
    u8 pad_440[0x1c];
    s32 unk_45c[2];
    u8 pad_464[0x140];
    Mtx43 prevMtx[2];
    u8 pad_604[0x3e0];
    u16 *breed;
    u16 *unk_9e8;
} Dog;

extern Dog *data_027c0408;
extern BreedParam data_02139314[];
extern s8 data_0213931d[];

extern void func_02069634(Vec *a, Vec *b, Vec *dst);  /* subtract */
extern void func_02069504(Vec *a, Vec *b, Vec *dst);  /* cross product */
extern void func_01ff89d0(Vec *v);                    /* normalize */
extern void func_01ff810c(Mtx43 *a, Mtx43 *b, Mtx43 *dst);
extern s32 func_020280f8(Dog *dog);
extern void func_01ff86bc(Mtx43 *a, Mtx43 *b, Mtx43 *dst, s32 scale);
extern void func_0206e0d4(Mtx43 *src, Mtx43 *dst);
extern void func_01ff8058(Vec *v, Mtx43 *m, Vec *dst);
extern void func_0200ba10(Vec *out, s32 ax, s32 ay, s32 az, s32 bx, s32 by, s32 bz, s32 lenA, s32 lenB, s32 nx, s32 ny,
                          s32 nz);

/* Body scale of the dog (20.12 fixed point). */
static inline s32 dogScale(Dog *dog) {
    return func_020280f8(dog);
}

/* Orients the upper leg matrix of leg i (look-at or two-bone IK), blends it with
   the previous frame and computes the position of its end. */
void func_01ff95f4(void *unused, Mtx43 *m, s32 i) {
    Dog *dog = data_027c0408;
    s32 x, y, z;
    s32 breedOfs;

    z = m->t.z;
    y = m->t.y;
    x = m->t.x;

    switch (dog->unk_a8[i]) {
        case 1: {
            Mtx33 r;
            Vec pos;

            func_01ff810c(m, &dog->toLocal, m);
            {
                s32 c = m->t.z;
                s32 b = m->t.y;
                s32 a = m->t.x;
                pos.x = a;
                pos.y = b;
                pos.z = c;
            }
            func_02069634(&dog->unk_3e4[i], &pos, &r.x);
            {
                s32 c = m->z.z;
                s32 b = m->z.y;
                s32 a = m->z.x;
                r.z.x = a;
                r.z.y = b;
                r.z.z = c;
            }
            func_01ff89d0(&r.x);
            func_02069504(&r.z, &r.x, &r.y);
            func_01ff89d0(&r.y);
            func_02069504(&r.x, &r.y, &r.z);
            m->x.x = r.x.x;
            m->x.y = r.x.y;
            m->x.z = r.x.z;
            m->y.x = r.y.x;
            m->y.y = r.y.y;
            m->y.z = r.y.z;
            m->z.x = r.z.x;
            m->z.y = r.z.y;
            m->z.z = r.z.z;
            func_01ff810c(m, &dog->toWorld, m);
            break;
        }
        case 2: {
            Mtx33 r;
            Vec pos;

            func_01ff810c(m, &dog->toLocal, m);
            {
                s32 c = m->t.z;
                s32 b = m->t.y;
                s32 a = m->t.x;
                pos.x = a;
                pos.y = b;
                pos.z = c;
            }
            func_02069634(&pos, &dog->unk_3e4[i], &r.x);
            {
                s32 c = m->z.z;
                s32 b = m->z.y;
                s32 a = m->z.x;
                r.z.x = a;
                r.z.y = b;
                r.z.z = c;
            }
            func_01ff89d0(&r.x);
            func_02069504(&r.z, &r.x, &r.y);
            func_01ff89d0(&r.y);
            func_02069504(&r.x, &r.y, &r.z);
            m->x.x = r.x.x;
            m->x.y = r.x.y;
            m->x.z = r.x.z;
            m->y.x = r.y.x;
            m->y.y = r.y.y;
            m->y.z = r.y.z;
            m->z.x = r.z.x;
            m->z.y = r.z.y;
            m->z.z = r.z.z;
            func_01ff810c(m, &dog->toWorld, m);
            break;
        }
        case 3: {
            Mtx33 r;
            Vec pos;
            s32 lenB;
            func_01ff810c(m, &dog->toLocal, m);
            {
                s32 c = m->t.z;
                s32 b = m->t.y;
                s32 a = m->t.x;
                pos.x = a;
                pos.y = b;
                pos.z = c;
            }
            {
                s32 c = m->y.z;
                s32 b = m->y.y;
                s32 a = m->y.x;
                r.y.x = a;
                r.y.y = b;
                r.y.z = c;
            }
            {
                s32 c = m->z.z;
                s32 b = m->z.y;
                s32 a = m->z.x;
                r.z.x = a;
                r.z.y = b;
                r.z.z = c;
            }
            lenB = (s32) (((s64) data_02139314[*dog->breed].legLength * dogScale(dog) + 0x800) >> 12);
            func_0200ba10((Vec *) ((u8 *) dog->joint + i * 12), pos.x, pos.y, pos.z, dog->unk_3e4[i].x, dog->unk_3e4[i].y,
                          dog->unk_3e4[i].z,
                          (s32) (((s64) data_02139314[*dog->breed].legLength * dogScale(dog) + 0x800) >> 12), lenB, r.y.x,
                          r.y.y, r.y.z);
            func_02069634(&dog->joint[i], &pos, &r.x);
            func_01ff89d0(&r.x);
            func_02069504(&r.z, &r.x, &r.y);
            func_01ff89d0(&r.y);
            func_02069504(&r.x, &r.y, &r.z);
            m->x.x = r.x.x;
            m->x.y = r.x.y;
            m->x.z = r.x.z;
            m->y.x = r.y.x;
            m->y.y = r.y.y;
            m->y.z = r.y.z;
            m->z.x = r.z.x;
            m->z.y = r.z.y;
            m->z.z = r.z.z;
            func_01ff810c(m, &dog->toWorld, m);
            break;
        }
    }
    if (dog->unk_45c[i] < 0x1000) {
        func_01ff86bc(&dog->prevMtx[i], m, m, dog->unk_45c[i]);
    }
    m->t.x = x;
    m->t.y = y;
    m->t.z = z;
    func_0206e0d4(m, &dog->prevMtx[i]);
    breedOfs = *dog->breed * 100;
    switch (data_0213931d[breedOfs]) {
        case 1: {
            Vec v;
            Mtx43 local;

            v.x = *(s32 *) ((u8 *) data_02139314 + breedOfs);
            v.y = 0;
            v.z = 0;
            func_01ff810c(m, &dog->toLocal, &local);
            func_01ff8058(&v, &local, &dog->unk_30c[i]);
            break;
        }
        case 2:
        case 3: {
            Vec v;
            Mtx43 local;

            v.x = -*(s32 *) ((u8 *) data_02139314 + breedOfs);
            v.y = data_02139314[*dog->breed].legLength;
            v.z = 0;
            func_01ff810c(m, &dog->toLocal, &local);
            func_01ff8058(&v, &local, &dog->unk_30c[i]);
            break;
        }
    }
}
