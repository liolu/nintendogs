/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov005_0215c368 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8e];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x8c8];
    u8 *unk_9e8;
} Obj;

extern u32 data_0214f460;
extern u32 data_02159444;
extern u32 data_02159468;
extern s8 data_0213c42d[];

typedef struct {
    u32 w[3];
} T12;

extern void func_020ab02c(u32 a, u8 *b, u8 *c);
extern void func_02067e34(u8 *a, u8 *b, u32 *c);
extern s32 func_02028130(u8 *p);
extern s32 func_0206782c(s32 a);
extern s32 func_02067898(s32 a, s32 b);
extern void func_01ff832c(s32 a, u32 *b, u8 *c, u8 *d);
extern void func_02027ee0(u8 *p, u32 a, u32 b);
extern void func_0203e8cc(u8 *p, u32 a, u32 b);
extern s32 func_02027f78(u8 *p, u32 a);
extern s32 func_02041f04(u8 *p);
extern void func_0203e908(u8 *p, u32 a);
extern s32 func_020aaf38(u32 a, u8 *b, u32 c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov005_0215c368(u8 *param_1, s16 param_2) {
    s32 iVar12;
    s32 a;
    s32 b;
    s32 c;
    s32 sum;
    s32 v4;
    s32 r4;
    s32 r0v;
    s32 flag;
    s32 q;
    u8 *piVar11;
    u8 *piVar10;
    u32 local_28[3];
    s32 s;
    s32 t;

    iVar12  = (s32) param_2 * 12;
    piVar10 = param_1 + 0x2f4 + iVar12;
    piVar11 = param_1 + 0x3c0 + iVar12;
    func_020ab02c(*(u32 *) &data_0214f460, piVar11, piVar10);
    func_02067e34(param_1 + 0x3c0 + iVar12, param_1 + 0x2dc, local_28);
    a   = (s32) local_28[2];
    b   = (s32) local_28[0];
    c   = (s32) local_28[1];
    sum = ((s32) ((((s64) a) * ((s64) a) + 0x800) >> 12)) +
          (((s32) ((((s64) b) * ((s64) b) + 0x800) >> 12)) + ((s32) ((((s64) c) * ((s64) c) + 0x800) >> 12)));
    a  = func_02028130(param_1);
    a  = ((s32) ((((s64) a) * ((s64) 0x19a0) + 0x800) >> 12));
    v4 = ((s32) ((((s64) a) * ((s64) a) + 0x800) >> 12));
    if (sum < v4) {
        s = func_0206782c(sum);
        t = func_02067898(a, s);
        func_01ff832c(t, local_28, param_1 + 0x2dc, piVar11);
    }
    func_02027ee0(param_1, 5, 10);
    if ((*(u16 *) (*(u8 **) &data_02159444 + 0x84) & 1) == 0) {
        ((Obj *) param_1)->unk_11a = ((Obj *) param_1)->unk_11a + 1;
    } else {
        ((Obj *) param_1)->unk_11a = 0;
    }
    ((Obj *) param_1)->unk_11c = 0;
    {
        s32 x = *(s32 *) (*(u8 **) &data_02159444 + 0x98);
        s32 y = *(s32 *) (*(u8 **) &data_02159444 + 0x94);
        if (x <= 0) {
            x = -x;
        }
        if (y <= 0) {
            y = -y;
        }
        if (y + x > 2) {
            ((Obj *) param_1)->unk_11e = 12;
        } else {
            if (((Obj *) param_1)->unk_11e != 0) {
                ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e - 1;
            }
        }
    }
    if (((Obj *) param_1)->unk_11e != 0) {
        SwapByte(2, param_1 + 0x97);
        *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x278);
        func_0203e8cc(param_1, 2, 4);
        q = *(u16 *) ((Obj *) param_1)->unk_9e8;
        func_0203e8cc(param_1, 3, (s32) (s16) ((s32) data_0213c42d[q * 100] + 2));
    } else {
        SwapByte(0, param_1 + 0x97);
        {
            T12 *src                   = (T12 *) (*(u8 **) (*(u8 **) &data_02159444 + 0x1c) + 48);
            *(T12 *) (param_1 + 0x3b4) = *src;
        }
        func_0203e8cc(param_1, 2, 0);
        func_0203e8cc(param_1, 3, 0);
    }
    r4  = func_02028130(param_1);
    r0v = func_02028130(param_1);
    {
        flag = func_020aaf38(
            *(u32 *) &data_0214f460, piVar10,
            (u32) ((s32) ((((s64) (((s32) ((((s64) r0v) * ((s64) r4) + 0x800) >> 12)))) * ((s64) 820) + 0x800) >> 12)));
    }
    if (flag == 0) {
        func_0203e908(param_1, 0x43d);
        return;
    }
    {
        s32 q7 = *(s16 *) (*(u8 **) &data_02159444 + 0x7a);
        u8 *Q;
        u8 *e;
        u8 *e2;
        s32 f1;
        s32 f2;

        if (q7 < 0) {
            goto Z1;
        }
        Q = *(u8 **) &data_02159468;
        if (((Unk1 *) Q)->unk_20 > q7) {
            goto NZ1;
        }
    Z1:
        e = 0;
        goto C1;
    NZ1:
        e = *(u8 **) (Q + q7 * 4 + 4);
    C1:
        if (e == 0) {
            goto F1Z;
        }
        if (((Unk2 *) e)->unk_96 != 9) {
            goto F1Z;
        }
        if (((Unk2 *) e)->unk_90 == 3) {
            f1 = 1;
            goto F1D;
        }
    F1Z:
        f1 = 0;
    F1D:
        if (f1 != 0) {
            goto TAIL;
        }
        f2 = 0;
        if (q7 < 0) {
            goto Z2;
        }
        Q = *(u8 **) &data_02159468;
        if (((Unk1 *) Q)->unk_20 > q7) {
            goto NZ2;
        }
    Z2:
        e2 = 0;
        goto C2;
    NZ2:
        e2 = *(u8 **) (Q + q7 * 4 + 4);
    C2:
        if (e2 == 0) {
            goto F2Z;
        }
        if (((Unk3 *) e2)->unk_96 == 10) {
            f2 = 1;
            goto F2D;
        }
    F2Z:
        f2 = 0;
    F2D:
        if (f2 == 0) {
            return;
        }
    TAIL:
        if (((Obj *) param_1)->unk_8b != 2) {
            return;
        }
        if (func_02027f78(param_1, 5) <= func_02041f04(param_1)) {
            return;
        }
        func_0203e908(param_1, 1088);
    }
}
