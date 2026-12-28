/* compiler: 1.2/base */
/* func_020c38dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s16 fx16;
typedef struct {
    fx32 x, y, z;
} VecFx32;
typedef struct {
    fx32 _00, _01, _02, _10, _11, _12, _20, _21, _22;
} MtxFx33;
typedef struct {
    u8 x;
    u8 y;
    u16 touch;
} TouchPos;
typedef struct {
    s16 x, y;
} Pos16;

typedef struct {
    u8 unk_00[0x30];
    VecFx32 pos;       /* 0x30 */
    u8 pad3c[0x30];
    s16 f6c;           /* 0x6c */
    s16 f6e;           /* 0x6e */
} Sub;

typedef struct {
    u8 unk_00[0x1c];
    Sub *sub;          /* 0x1c */
    u32 flags;         /* 0x20 */
    u8 unk_24[2];
    s16 state;         /* 0x26 */
    u8 unk_28[6];
    s16 f2e;           /* 0x2e */
    u8 unk_30[4];
    s32 f34;           /* 0x34 */
    u16 f38;           /* 0x38 */
    s16 f3a;           /* 0x3a */
    s32 f3c;           /* 0x3c */
    u16 f40;           /* 0x40 */
    s16 f42;           /* 0x42 */
    u8 unk_44[0xc];
    u8 f50[0x20];      /* 0x50 */
    s32 f70;           /* 0x70 */
    s16 f74;           /* 0x74 */
    u8 unk_76[0xc];
    TouchPos tp;       /* 0x82 */
    Pos16 cur;         /* 0x86 */
    Pos16 prev;        /* 0x8a */
    Pos16 prev2;       /* 0x8e */
    u8 pad92[2];
    s32 f94;           /* 0x94 */
    s32 f98;           /* 0x98 */
    VecFx32 pos;       /* 0x9c */
    VecFx32 prevPos;   /* 0xa8 */
    u16 fb4;           /* 0xb4 */
    s16 fb6;           /* 0xb6 */
    u16 fb8;           /* 0xb8 */
    u8 padba[2];
    s32 fbc;           /* 0xbc */
    s32 fc0;           /* 0xc0 */
    u16 fc4;           /* 0xc4 */
    s16 slot[3];       /* 0xc6 */
    s16 num;           /* 0xcc */
    u8 padce[2];
    VecFx32 vecs[3];   /* 0xd0 */
    VecFx32 ff4;       /* 0xf4 */
    u8 pad100[0xe];
    s16 f10e;          /* 0x10e */
    s16 f110;          /* 0x110 */
    u8 pad112[0x1e];
    s32 f130;          /* 0x130 */
    s32 f134;          /* 0x134 */
    s16 f138;          /* 0x138 */
} Obj;

typedef struct {
    u8 unk_00[0x4c];
    MtxFx33 mtx;
} Camera;
typedef struct {
    u8 unk_00[0xc];
    fx32 f0c;
} Glb28;
typedef struct {
    u8 unk_00[0x84];
    u16 f84;
} Glb44;
typedef struct {
    u16 f0;
    u16 f2;
} Pad;
typedef struct {
    u8 unk_00[0xc];
    void *f0c;
} Glb7c;

extern TouchPos data_0215ae70;
extern Glb44 *data_0215ca54;
extern Pad data_0215ae48;
extern u16 *data_0215ca3c;
extern Glb7c *data_0215b2cc;
extern Camera data_02155668;
extern Glb28 *data_0215ca38;
extern const fx16 data_02128a88[];

extern void func_020abd28(Obj *p);
extern void func_020897e0(TouchPos *tp);
extern BOOL func_020e0784(void *o);
extern BOOL func_020e078c(void *o);
extern void func_020ae508(Obj *p);
extern s32 func_020bd214(void);
extern void *func_01ffd77c(s32 i);
extern BOOL func_0201caa8(void *dog);
extern void func_020b95f0(Obj *p);
extern void func_020b98f8(Obj *p);
extern void func_020b27cc(Obj *p);
extern void func_020af834(Obj *p);
extern void func_020afb08(Obj *p);
extern void func_020b0110(Obj *p);
extern void func_020b402c(Obj *p);
extern void func_020b3e48(Obj *p);
extern void func_020b9824(Obj *p);
extern void func_020b9734(Obj *p);
extern void func_020bc680(Obj *p);
extern void func_020b81ac(Obj *p);
extern void func_020b80ac(Obj *p);
extern void func_020b7f84(Obj *p);
extern void func_020b7ed4(Obj *p);
extern void func_020b92e0(Obj *p);
extern void func_020b9164(Obj *p);
extern void func_020bacf8(Obj *p);
extern void func_020bac78(Obj *p);
extern void func_020babf8(Obj *p);
extern void func_020ba84c(Obj *p);
extern void func_020ba724(Obj *p);
extern void func_020ba690(Obj *p);
extern void func_020ba3b8(Obj *p);
extern void func_020ba2c4(Obj *p);
extern void func_020b09d0(Obj *p);
extern void func_020b6100(Obj *p);
extern void func_020b5d94(Obj *p);
extern void func_020b60a8(Obj *p);
extern void func_020bc624(Obj *p);
extern void func_020bc574(Obj *p);
extern void func_020bc5cc(Obj *p);
extern void func_020b1f18(Obj *p);
extern void func_020b4a3c(Obj *p);
extern void func_020b865c(Obj *p);
extern void func_020b843c(Obj *p);
extern void func_020b5038(Obj *p);
extern void func_020b4ec0(Obj *p);
extern void func_020b5c3c(Obj *p);
extern void func_020b5b74(Obj *p);
extern void func_020b596c(Obj *p);
extern void func_020b58d8(Obj *p);
extern void func_020b89c8(Obj *p);
extern void func_020ae3f0(Obj *p);
extern fx32 func_01ff85cc(fx32 a, fx32 b);
extern void func_01ffdde8(fx32 s, const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern void func_020bd0ec(VecFx32 *v);
extern u16 func_0206389c(fx32 y, fx32 x);
extern void func_020ac1f0(Obj *p, VecFx32 *out, const VecFx32 *in);
extern void func_02006714(VecFx32 *out, const VecFx32 *a, const VecFx32 *b, const VecFx32 *c, const VecFx32 *d);
extern fx32 func_02022608(void *dog);
extern void func_02063658(const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern void func_020ead48(void *a, VecFx32 *b, s32 c, s32 d, s32 e);

static inline fx16 FX_SinIdx(int idx) {
    return data_02128a88[(idx >> 4) << 1];
}
static inline fx16 FX_CosIdx(int idx) {
    return data_02128a88[((idx >> 4) << 1) + 1];
}

void func_020ad5d8(Obj *p) {
    Pos16 *cur;
    s32 r;
    u32 k;
    u32 t;
    void *obj;
    s16 i;
    VecFx32 vA;
    VecFx32 vB;
    VecFx32 vC;
    VecFx32 vD;
    VecFx32 vE;
    VecFx32 v40;
    VecFx32 vG;
    VecFx32 vH;
    VecFx32 v64;
    VecFx32 vI;
    VecFx32 vJ;
    VecFx32 vK;
    VecFx32 a;
    VecFx32 b;
    void *dogs[3];
    VecFx32 buf;
    Sub *sub;

    sub = p->sub;
    cur = &p->cur;
    func_020abd28(p);
    p->f70 = 1;
    if (p->flags & 1) {
        p->tp = data_0215ae70;
    } else {
        func_020897e0(&p->tp);
    }
    {
        u16 *pf = &p->fb4;
        *pf     = *pf & ~2;
        if (p->fb6 != -1) {
            *pf = *pf & ~1;
        }
    }
    p->fb6 = -1;
    if (data_0215ca54->f84 & 2) {
        s32 bA   = p->tp.x;
        s32 bB   = p->tp.y;
        s16 sA   = bA;
        s16 sB   = bB;
        cur->x   = sA - 127;
        cur->y   = 95 - sB;
        p->prev  = *cur;
        p->prev2 = *cur;
        p->f94   = 0;
        p->f98   = 0;
        p->fb4   = p->fb4 | 1;
        p->fb8   = 120;
        p->fbc   = 0;
        p->fc0   = 0;
    } else if (data_0215ca54->f84 & 1) {
        p->prev2 = p->prev;
        p->prev  = p->cur;
        k        = 0xb36;
        {
            s32 bA = p->tp.x;
            s32 bB = p->tp.y;
            s16 sA = bA;
            s16 sB = bB;
            cur->x = sA - 127;
            cur->y = 95 - sB;
        }
        p->fb8 = 120;
        p->fbc = 0;
        p->fc0 = 0;
        p->f94 = ((u32) (((s64) (s32) ((s32) p->cur.x - (s32) p->prev2.x) * (s64) (s32) k + 0x800) >> 12));
        p->f98 = ((u32) (((s64) (s32) ((s32) p->cur.y - (s32) p->prev2.y) * (s64) (s32) k + 0x800) >> 12));
    } else {
        if (p->fb8 != 0) {
            p->fb8 = p->fb8 - 1;
        }
        if ((u16) (data_0215ae48.f2 & 0xcf3) == 0 && p->f34 < 0 && (s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
            if (p->fbc < 3600) {
                p->fbc = p->fbc + 1;
            }
        } else {
            p->fbc = 0;
        }
        if (*data_0215ca3c == 0) {
            if ((u16) (data_0215ae48.f2 & 0xcf3) == 0) {
                if (p->fc0 < 10800) {
                    p->fc0 = p->fc0 + 1;
                }
            } else {
                p->fc0 = 0;
            }
        }
    }
    obj    = data_0215b2cc->f0c;
    p->fc4 = 0;
    if (func_020e0784(obj)) {
        p->fc4 = p->fc4 | 1;
    }
    if (func_020e078c(obj)) {
        p->fc4 = p->fc4 | 2;
    }
    if ((p->flags & 2) && p->f2e == 1) {
        p->f34 = -1;
        r      = p->f3c;
        if (r != -1) {
            u8 ok = 0;
            if (r == -4) {
                if (func_0201caa8(func_01ffd77c(func_020bd214()))) {
                    ok     = 1;
                    p->f34 = p->f3c;
                    p->f3a = p->f42;
                    p->f38 = p->f40;
                }
            } else {
                p->f34 = r;
                ok     = 1;
                p->f3a = p->f42;
                p->f38 = p->f40;
            }
            if (ok) {
                p->f3c = -1;
                p->f42 = 0;
                p->f40 = 0;
            }
        } else {
            func_020ae508(p);
        }
    }
    if (p->f130 >= 0) {
        p->f130 = p->f130 - 1;
        if (p->f130 == 0) {
            p->f130 = -3;
            p->f138 = 2;
        }
    }
    if (p->f134 >= 0) {
        p->f134 = p->f134 - 1;
        if (p->f134 == 0) {
            p->f134 = -3;
        }
    }
    if (p->f74 > 0) {
        p->f74 = p->f74 - 1;
    }
    switch (p->state) {
        case 1:
            func_020b95f0(p);
            break;
        case 2:
            func_020b98f8(p);
            break;
        case 4:
            func_020af834(p);
            break;
        case 5:
            func_020afb08(p);
            break;
        case 6:
            func_020b0110(p);
            break;
        case 11:
            func_020bc680(p);
            break;
        case 12:
            func_020b81ac(p);
            break;
        case 13:
            func_020b80ac(p);
            break;
        case 14:
            func_020b7f84(p);
            break;
        case 15:
            func_020b7ed4(p);
            break;
        case 7:
            func_020b402c(p);
            break;
        case 8:
            func_020b3e48(p);
            break;
        case 9:
            func_020b9824(p);
            break;
        case 10:
            func_020b9734(p);
            break;
        case 16:
            func_020b92e0(p);
            break;
        case 17:
            func_020b9164(p);
            break;
        case 18:
            func_020bacf8(p);
            break;
        case 19:
            func_020bac78(p);
            break;
        case 20:
            func_020babf8(p);
            break;
        case 21:
            func_020ba84c(p);
            break;
        case 22:
            func_020ba724(p);
            break;
        case 23:
            func_020ba690(p);
            break;
        case 24:
            func_020ba3b8(p);
            break;
        case 25:
            func_020ba2c4(p);
            break;
        case 26:
            func_020b09d0(p);
            break;
        case 27:
            func_020b6100(p);
            break;
        case 28:
            func_020b5d94(p);
            break;
        case 29:
            func_020b60a8(p);
            break;
        case 30:
            func_020bc624(p);
            break;
        case 31:
            func_020bc574(p);
            break;
        case 32:
            func_020bc5cc(p);
            break;
        case 33:
            func_020b1f18(p);
            break;
        case 3:
            func_020b27cc(p);
            break;
        case 34:
            func_020b4a3c(p);
            break;
        case 38:
            func_020b5038(p);
            break;
        case 39:
            func_020b4ec0(p);
            break;
        case 40:
            func_020b5c3c(p);
            break;
        case 41:
            func_020b5b74(p);
            break;
        case 42:
            func_020b596c(p);
            break;
        case 43:
            func_020b58d8(p);
            break;
        case 44:
            func_020b89c8(p);
            break;
        case 35:
            func_020b865c(p);
            break;
        case 36:
            func_020b843c(p);
            break;
        case 0:
        case 37:
        case 45:
            break;
    }
    if (p->flags & 8) {
        func_020ae3f0(p);
    }
    if (p->f70 != 0) {
        vA.x       = data_02155668.mtx._00;
        vA.y       = data_02155668.mtx._10;
        vA.z       = data_02155668.mtx._20;
        vB.x       = data_02155668.mtx._01;
        vB.y       = data_02155668.mtx._11;
        vB.z       = data_02155668.mtx._21;
        vC.x       = data_02155668.mtx._02;
        vC.y       = data_02155668.mtx._12;
        vC.z       = data_02155668.mtx._22;
        p->prevPos = p->pos;
        t          = func_01ff85cc(sub->f6c, sub->f6e);
        {
            u32 uT = ((u32) (((s64) (s32) 0x6018 * (s64) (s32) t + 0x800) >> 12));
            t      = ((u32) (((s64) (s32) uT * (s64) (s32) 0x2b + 0x800) >> 12));
        }
        func_01ffdde8(-0x6018, &vC, &p->sub->pos, &p->pos);
        vE = p->pos;
        vD = vE;
        func_01ffdde8((s32) t * cur->x, &vA, &p->pos, &p->pos);
        func_01ffdde8((s32) t * cur->y, &vB, &p->pos, &p->pos);
        func_020bd0ec(&vK);
        if (p->num != -1) {
            u16 ang;
            fx32 d;
            ang   = func_0206389c(-vK.x, -vK.z);
            a.x   = FX_SinIdx(ang);
            a.y   = 0;
            a.z   = FX_CosIdx(ang);
            b.x   = -a.z;
            b.y   = 0;
            b.z   = a.x;
            d     = 0x2008 - data_0215ca38->f0c;
            v64.x = ((fx32) (((s64) (a.x) * (d) + 0x800) >> 12));
            v64.y = ((fx32) (((s64) (a.y) * (d) + 0x800) >> 12));
            v64.z = ((fx32) (((s64) (a.z) * (d) + 0x800) >> 12));
            func_020ac1f0(p, &v40, &v64);
            func_01ffdde8((s32) t * -127, &b, &vD, &vD);
            func_01ffdde8((s32) t * 128, &b, &vE, &vE);
            func_02006714(&vG, &vK, &vD, &v64, &a);
            func_02006714(&vH, &vK, &vE, &v64, &a);
            for (i = 0; i < 3; i++) {
                p->vecs[i] = v40;
            }
            for (i = 0; i < 3; i++) {
                if (p->slot[i] != -1) {
                    dogs[p->slot[i]] = func_01ffd77c(i);
                }
            }
            switch (p->num) {
                case 1:
                    func_01ffdde8(-func_02022608(dogs[0]), &b, &v40, &p->vecs[0]);
                    func_01ffdde8(func_02022608(dogs[1]), &b, &v40, &p->vecs[1]);
                    break;
                case 2:
                    func_01ffdde8(-(func_02022608(dogs[0]) + func_02022608(dogs[1])), &b, &v40, &p->vecs[0]);
                    func_01ffdde8(func_02022608(dogs[2]) + func_02022608(dogs[1]), &b, &v40, &p->vecs[2]);
                    break;
            }
            func_01ffdde8(-func_02022608(dogs[0]), &b, &p->vecs[0], &vI);
            func_01ffdde8(func_02022608(dogs[p->num]), &b, &p->vecs[p->num], &vJ);
            vI.x -= vG.x;
            vI.z -= vG.z;
            vJ.x -= vH.x;
            vJ.z -= vH.z;
            if (((fx32) (((s64) (vI.x) * (b.x) + 0x800) >> 12)) + ((fx32) (((s64) (vI.z) * (b.z) + 0x800) >> 12)) < 0) {
                for (i = 0; i <= p->num; i++) {
                    p->vecs[i].x -= vI.x;
                    p->vecs[i].z -= vI.z;
                }
            }
            i = 0;
            if (((fx32) (((s64) (vJ.x) * (b.x) + 0x800) >> 12)) + ((fx32) (((s64) (vJ.z) * (b.z) + 0x800) >> 12)) > 0) {
                for (; i <= p->num; i++) {
                    p->vecs[i].x -= vJ.x;
                    p->vecs[i].z -= vJ.z;
                }
            }
        }
        if (p->fb8 != 0) {
            p->ff4 = v40;
        } else {
            p->ff4 = p->sub->pos;
        }
    }
    func_02063658(&p->pos, &p->prevPos, &buf);
    func_020ead48(p->f50, &buf, 0, p->f34 != -1, 0);
    p->f10e = -1;
    p->f110 = -1;
}
