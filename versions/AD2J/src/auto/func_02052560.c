/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02052880 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;
typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Anim;
typedef struct {
    u32 seed;
} RandState;
typedef struct {
    u8 pad_0[0xaa];
    u8 unk_aa[2];
    u8 unk_ac;
    u8 pad_ad[0x3];
    u8 unk_b0;
    u8 pad_b1[0xb];
    u8 unk_bc;
    u8 pad_bd[0xb];
    u8 unk_c8;
    u8 pad_c9[0x3f];
    u16 unk_108;
    u16 unk_10a;
    u8 pad_10c[0xa];
    u16 unk_116;
    u8 pad_118[0x30];
    u16 unk_148;
    u8 pad_14a[0x8];
    s16 unk_152;
    u8 pad_154[0x1a];
    s16 unk_16e;
    u8 pad_170[0xf0];
    s32 unk_260;
    u8 pad_264[0x4];
    s32 unk_268;
    u8 pad_26c[0xc];
    VecFx32 v278;
    s32 unk_284;
    u8 pad_288[0xc];
    VecFx32 unk_294;
    VecFx32 v2a0;
    u8 pad_2ac[0xc];
    s32 unk_2b8;
    u8 pad_2bc[0x4];
    s32 unk_2c0;
    u8 pad_2c4[0x10];
    s32 unk_2d4;
    u8 pad_2d8[0x4];
    VecFx32 v2c4;
    u8 pad_2e8[0xf0];
    Anim a3b4;
    u8 pad_3e4[0x30];
    Anim a3f0[2];
} Dog;
typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x3be];
    s32 unk_4a8;
} Obj;

Obj *func_0203fa18(Dog *p);
void func_02030fd0(Obj *o, VecFx32 *v);
void func_02030fbc(Obj *o, VecFx32 *v);
void func_02030fa8(Obj *o, VecFx32 *v);
void func_02030f58(Obj *o, VecFx32 *v);
void func_01ff832c(s32 a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
s32 func_0205a7ec(Obj *o, Dog *p);
void func_0203c038(Obj *o, Anim *a, s32 v);
void func_0203d514(Dog *p);
s32 func_02031a70(Obj *o);
void func_02042870(Dog *p);
void func_02040934(Dog *p, s32 v);
s32 func_0203ea20(Dog *p, s32 v);
void func_02047bf8(Dog *p, s32 a, s16 b);
void func_02047c30(Dog *p, s32 v);
s32 func_02032064(Dog *p, s32 a, s32 b);
s32 func_02031a64(Dog *p);
s32 func_0205a070(Dog *p, Obj *o, s32 v);
s32 func_02031050(Dog *p, Obj *o);

static inline u16 Rand(void) {
    RandState *r = ((RandState *) data_0214a674);
    u32 v        = r->seed * 0x10dcd + 1;
    r->seed      = v;
    return (u16) v;
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

static inline BOOL IsRangeA(s16 v) {
    if (v >= 0x295 && v <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsRangeB(s16 v) {
    if (v == 0x2ab || v == 0x2b5 || v == 0x2bf) {
        return FALSE;
    }
    if (v >= 0x2a1 && v <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 Finish(Dog *p1, s32 next) {
    Obj *o = func_0203fa18(p1);
    u16 hp = p1->unk_10a;
    s32 r;

    if (hp > 0x1c20) {
        func_02047c30(p1, next);
        return 1;
    }
    if (o == NULL) {
        func_02047c30(p1, next);
        return 1;
    }
    if (hp == 250) {
        return func_0205a070(p1, o, next);
    }
    if (hp == 1000) {
        r = func_02031050(p1, o);
        switch (r) {
            case 1:
                return 0;
            case -1:
            case 0:
                func_02047c30(p1, next);
                return 1;
        }
        return 0;
    }
    return 0;
}

BOOL func_02052560(Dog *p1, u32 *p2, s32 p3, s16 p4, s16 p5, s32 next) {
    Obj *obj;
    s32 dist;
    s32 dir;
    s32 sel;
    s32 a1;
    s32 dx;
    s32 a1_w5;
    s32 a2;
    s32 a3;
    s32 b;
    VecFx32 va;
    VecFx32 vb;
    VecFx32 vc;
    VecFx32 vd;

    obj  = func_0203fa18(p1);
    dist = 0;
    if (obj != NULL) {
        s32 s;

        func_02030fd0(obj, &va);
        func_02030fbc(obj, &vb);
        func_02030fa8(obj, &vc);
        func_01ff832c(0x5000, &va, &p1->v2a0, &p1->v278);
        if (vb.x * (vc.x - p1->v2a0.x) + vb.z * (vc.z - p1->v2a0.z) > 0) {
            func_01ff832c(0x4000, &vb, &p1->v278, &p1->v278);
            dir = 1;
        } else {
            func_01ff832c(-0x4000, &vb, &p1->v278, &p1->v278);
            dir = 0;
        }
        sel = func_0205a7ec(obj, p1);
        if (sel != 4) {
            if (RandMax(2) != 0) {
                next = 0x29d;
            }
        }
        switch (sel) {
            case 4:
                p1->unk_bc = 4;
                a1         = (s16) (dir + 15);
                a2         = (s16) (dir + 17);
                p1->unk_ac = 22;
                a3         = 10;
                break;
            case 3:
                p1->unk_bc = 4;
                a1         = (s16) (dir + 11);
                a2         = (s16) (dir + 13);
                p1->unk_ac = 21;
                a3         = 1;
                break;
            case 1:
                p1->unk_bc = 4;
                a1         = (s16) (dir + 2);
                a2         = (s16) (dir + 4);
                p1->unk_ac = 21;
                a3         = 0;
                break;
            case 2:
                p1->unk_bc = 4;
                a1         = (s16) (dir + 6);
                a2         = (s16) (dir + 8);
                p1->unk_ac = 21;
                a3         = 0;
                break;
            case 0:
                p1->unk_bc = 3;
                a1         = (s16) (dir + 11);
                a2         = (s16) (dir + 13);
                p1->unk_ac = 21;
                a3         = 0;
                break;
        }
        p1->unk_aa[dir]     = 4;
        p1->unk_aa[1 - dir] = 0;
        func_0203c038(obj, &p1->a3f0[dir], a2);
        func_0203c038(obj, &p1->a3b4, a1);
        *p2 = p1->a3b4.w1;
        func_0203d514(p1);
        func_0203c038(obj, &p1->a3b4, a3);
        func_02030f58(obj, &vd);
        dx    = vd.x - p1->v2c4.x;
        a1_w5 = vd.z - p1->v2c4.z;
        switch (a3) {
            case 1:
                a3 = ((s32) (((s64) (func_02031a70(obj)) * (-0x600) + 0x800) >> 12));
                break;
            default:
                a3 = ((s32) (((s64) (func_02031a70(obj)) * (-0x200) + 0x800) >> 12));
                break;
        }
        s = ((s32) (((s64) (func_02031a70(obj)) * (0xa00) + 0x800) >> 12));
        if (dir == 0) {
            dx += ((s32) (((s64) (va.x) * (a3) + 0x800) >> 12));
            a1_w5 += ((s32) (((s64) (va.z) * (a3) + 0x800) >> 12));
            dx += ((s32) (((s64) (vb.x) * (s) + 0x800) >> 12));
            a1_w5 += ((s32) (((s64) (vb.z) * (s) + 0x800) >> 12));
        } else {
            dx += ((s32) (((s64) (va.x) * (a3) + 0x800) >> 12));
            a1_w5 += ((s32) (((s64) (va.z) * (a3) + 0x800) >> 12));
            dx -= ((s32) (((s64) (vb.x) * (s) + 0x800) >> 12));
            a1_w5 -= ((s32) (((s64) (vb.z) * (s) + 0x800) >> 12));
        }
        p1->unk_260 += ((s32) (((s64) dx * (0xcd) + 0x800) >> 12));
        p1->unk_268 += ((s32) (((s64) a1_w5 * (0xcd) + 0x800) >> 12));
        if (p3 == 0) {
            dist = ((s32) (((s64) dx * (dx) + 0x800) >> 12)) + ((s32) (((s64) a1_w5 * (a1_w5) + 0x800) >> 12));
        }
        func_02042870(p1);
        func_02040934(p1, 0x300);
        switch (p1->unk_152) {
            case 34:
            case 35:
            case 36:
                if (func_0203ea20(p1, 1) != 0) {
                    func_02047bf8(p1, 1, 0);
                }
                break;
            case 0:
                if (RandMax(100) == 0) {
                    func_02047bf8(p1, 1, (s16) (34 + RandMax(2)));
                }
                break;
        }
        if (RandMax(80) == 0) {
            if (dir == 1) {
                p1->unk_108 = 0xf000;
            } else {
                p1->unk_108 = 0x1000;
            }
            p1->unk_108 += (u16) ((RandMax(7) << 11) + 0xe800);
        }
        {
            s32 lim = ((s32) (((s64) (func_02031a64(p1)) * (0x10) + 0x800) >> 12));
            s32 tz  = p1->unk_2c0;
            s32 tx  = p1->unk_2b8;
            if (tz <= 0) {
                tz = -tz;
            }
            if (tx <= 0) {
                tx = -tx;
            }
            if (tx + tz > lim) {
                func_02047bf8(p1, 0, p5);
            } else {
                func_02047bf8(p1, 0, p4);
            }
        }
    }
    {
        u16 hp = p1->unk_10a;
        if (obj == NULL) {
            goto def;
        }
        switch ((s8) obj->unk_4a8) {
            case 2:
                b = (hp < 100) ? 3 : 4;
                break;
            case 1:
                b = (hp < 500) ? 5 : 6;
                break;
            case 0:
                b = 1;
                break;
            default:
            def:
                b = 1;
                break;
        }
        p1->unk_b0 = b;
    }
    if (func_02032064(p1, 15, 0) != 0) {
        func_02047c30(p1, next);
        return TRUE;
    }
    if (obj == NULL || (!IsRangeA(obj->unk_e8) && !IsRangeB(obj->unk_e8))) {
        func_02047c30(p1, next);
        return TRUE;
    }
    if (dist > ((s32) (((s64) (func_02031a64(p1)) * (0x2008) + 0x800) >> 12))) {
        func_02047c30(p1, next);
        return TRUE;
    }
    if (obj->unk_e8 == 0x2a9 && RandMax(100) == 0) {
        func_02047c30(p1, 0x29d);
        return TRUE;
    }
    return Finish(p1, next) != 0;
}
