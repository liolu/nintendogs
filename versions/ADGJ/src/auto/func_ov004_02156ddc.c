/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov004_02159f20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x8b];
    s8 unk_8b;
    u8 pad_8c[0x18];
    s8 unk_a4;
    u8 pad_a5[0x83];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8b6];
    u8 *unk_9e4;
    u8 *unk_9e8;
} Obj;

extern u32 data_0214a670;
extern u32 data_021554c8;
extern u32 data_0214b68c;
extern s8 data_02138589[];

typedef struct {
    u32 w[3];
} T12;

extern void func_020cdcec(u32 a, u8 *b, u8 *c);
extern void func_0209924c(u8 *a, u8 *b, u32 *c);
extern s32 func_02031a70(u8 *p);
extern s32 func_02098c44(s32 a);
extern s32 func_02098cb0(s32 a, s32 b);
extern void func_01ff832c(s32 a, u32 *b, u8 *c, u8 *d);
extern void func_02031820(u8 *p, u32 a, u32 b);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_020318b8(u8 *p, u32 a);
extern s32 func_0204b228(u8 *p);
extern void func_02047c30(u8 *p, u32 a);
extern s32 func_020cdbf8(u32 a, u8 *b, u32 c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_02156ddc(u8 *param_1, s16 param_2) {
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
    piVar10 = param_1 + 0x30c + iVar12;
    piVar11 = param_1 + 0x3e4 + iVar12;
    func_020cdcec(*(u32 *) &data_0214a670, piVar11, piVar10);
    func_0209924c(param_1 + 0x3e4 + iVar12, param_1 + 0x2f4, local_28);
    a   = (s32) local_28[2];
    b   = (s32) local_28[0];
    c   = (s32) local_28[1];
    sum = ((s32) ((((s64) a) * ((s64) a) + 0x800) >> 12)) +
          (((s32) ((((s64) b) * ((s64) b) + 0x800) >> 12)) + ((s32) ((((s64) c) * ((s64) c) + 0x800) >> 12)));
    a  = func_02031a70(param_1);
    a  = ((s32) ((((s64) a) * ((s64) 0x19a0) + 0x800) >> 12));
    v4 = ((s32) ((((s64) a) * ((s64) a) + 0x800) >> 12));
    if (sum < v4) {
        s = func_02098c44(sum);
        t = func_02098cb0(a, s);
        func_01ff832c(t, local_28, param_1 + 0x2f4, piVar11);
    }
    func_02031820(param_1, 5, 10);
    if ((*(u16 *) (*(u8 **) &data_021554c8 + 0x84) & 1) == 0) {
        ((Obj *) param_1)->unk_128 = ((Obj *) param_1)->unk_128 + 1;
    } else {
        ((Obj *) param_1)->unk_128 = 0;
    }
    ((Obj *) param_1)->unk_12a = 0;
    {
        s32 x = *(s32 *) (*(u8 **) &data_021554c8 + 0x98);
        s32 y = *(s32 *) (*(u8 **) &data_021554c8 + 0x94);
        if (x <= 0) {
            x = -x;
        }
        if (y <= 0) {
            y = -y;
        }
        if (y + x > 2) {
            ((Obj *) param_1)->unk_12c = 12;
        } else {
            if (((Obj *) param_1)->unk_12c != 0) {
                ((Obj *) param_1)->unk_12c = ((Obj *) param_1)->unk_12c - 1;
            }
        }
    }
    if (((Obj *) param_1)->unk_12c != 0) {
        SwapByte(2, param_1 + 0xb0);
        *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x278);
        func_02047bf8(param_1, 2, 4);
        q = *(u16 *) ((Obj *) param_1)->unk_9e4;
        func_02047bf8(param_1, 3, (s32) (s16) ((s32) data_02138589[q * 100] + 2));
    } else {
        SwapByte(0, param_1 + 0xb0);
        {
            T12 *src                   = (T12 *) (*(u8 **) (*(u8 **) &data_021554c8 + 0x1c) + 48);
            *(T12 *) (param_1 + 0x3d8) = *src;
        }
        func_02047bf8(param_1, 2, 0);
        func_02047bf8(param_1, 3, 0);
    }
    r4  = func_02031a70(param_1);
    r0v = func_02031a70(param_1);
    {
        flag = func_020cdbf8(
            *(u32 *) &data_0214a670, piVar10,
            (u32) ((s32) ((((s64) (((s32) ((((s64) r0v) * ((s64) r4) + 0x800) >> 12)))) * ((s64) 820) + 0x800) >> 12)));
    }
    if (flag == 0) {
        func_02047c30(param_1, 0x43c);
        return;
    }
    {
        s32 q7 = *(s16 *) (*(u8 **) &data_021554c8 + 0x7a);
        u8 *Q;
        u8 *e;
        u8 *e2;
        s32 f1;
        s32 f2;

        if (q7 < 0) {
            goto Z1;
        }
        Q = *(u8 **) &data_0214b68c;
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
        Q = *(u8 **) &data_0214b68c;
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
        if (((Obj *) param_1)->unk_a4 != 2) {
            return;
        }
        if (func_020318b8(param_1, 5) <= func_0204b228(param_1)) {
            return;
        }
        func_02047c30(param_1, 0x43f);
    }
}
