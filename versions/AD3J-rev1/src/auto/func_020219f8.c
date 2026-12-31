/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" -pragma
 * "opt_loop_invariants off" */
/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" -pragma
 * "opt_loop_invariants off" */
/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" -pragma
 * "opt_loop_invariants off" */
/* func_020219d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern u8 *data_021377bc[];
extern u8 data_02133928[];

extern s32 func_02022de8(u8 *p, s32 a);
extern void func_020f5fb8(s32 a, u32 b);
extern void func_0202244c(u8 *p);
extern void func_020f72a8(s32 a);

static inline u8 *GetEnt(u8 *o, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(u8 **) (o + 0x9e4) + 144 + i * 60;
}

static inline s32 Sel(u8 *o, u8 *e) {
    u32 a;
    u32 b;
    u8 *ent;
    if (e == 0) {
        return 0;
    }
    a = *(u16 *) e;
    if (a == 0) {
        return 0;
    }
    b = *(u16 *) (e + 2);
    if (b == 0) {
        return 0;
    }
    if (a >= 79 && a < 99) {
        ent = data_021377bc[79];
    } else {
        ent = data_021377bc[a];
    }
    return (s32) b < (data_02133928 + (ent[2] - 1) * 5)[(*(u8 **) (o + 0x9e4))[0x13] - 1] ? 1 : 2;
}

static inline s32 SelT(u8 *o, u8 *e, u8 *t79) {
    u32 a;
    u32 b;
    u8 *ent;
    if (e == 0) {
        return 0;
    }
    a = *(u16 *) e;
    if (a == 0) {
        return 0;
    }
    b = *(u16 *) (e + 2);
    if (b == 0) {
        return 0;
    }
    if (a >= 79 && a < 99) {
        ent = t79;
    } else {
        ent = data_021377bc[a];
    }
    return (s32) b < (data_02133928 + (ent[2] - 1) * 5)[(*(u8 **) (o + 0x9e4))[0x13] - 1] ? 1 : 2;
}

s32 func_020219f8(u8 *p) {
    u8 *st;
    s16 iVar7;
    u32 uVar3;
    u32 cls;
    s16 iVar4;
    u8 *e1;
    u8 *e2;
    s32 res;

    st = data_0214b484;
    if (st == 0) {
        goto Lret0;
    }
    if ((s8) st[0x7] != 1) {
        goto Lret0;
    }
    if (p == 0) {
        goto L598;
    }
    if ((s8) (st + (s8) p[0x88])[0x19] != 0) {
        goto L598;
    }
    if ((s8) p[0xa4] == 5) {
        goto L598;
    }
    uVar3 = func_02022de8(p, 1);
    cls   = p[0xc7];
    if (uVar3 == 0) {
        goto L574;
    }
    iVar7 = 0;
    do {
        u8 *e = GetEnt(p, iVar7);
        if (e != 0 && *(u16 *) e == uVar3 && e[0x28] == 0) {
            goto F1;
        }
        iVar7 = (s16) (iVar7 + 1);
    } while (iVar7 < 20);
    iVar7 = -1;
F1:
    iVar4 = 0;
    do {
        u8 *e = GetEnt(p, iVar4);
        if (e != 0 && *(u16 *) e == uVar3 && e[0x28] == cls) {
            goto F2;
        }
        iVar4 = (s16) (iVar4 + 1);
    } while (iVar4 < 20);
    iVar4 = -1;
F2:
    e1 = GetEnt(p, iVar7);
    e2 = GetEnt(p, iVar4);
    if (e2 != 0) {
        *(vu8 *) (data_0214b484 + 0x7) = 1;
        return 0;
    }
    res = Sel(p, e1);
    switch (res) {
        case 0: {
            u32 mask;
            s16 k;
            s32 c;
            u8 *t79 = data_021377bc[79];
            mask    = 0;
            k       = 0;
            do {
                c = SelT(p, GetEnt(p, k), t79);
                if (c == 1) {
                    goto M0;
                }
                if (c != 2) {
                    goto N0;
                }
            M0:
                mask |= (u32) 1 << k;
            N0:
                k = (s16) (k + 1);
            } while (k < 20);
            func_020f5fb8((s8) p[0x88], mask);
        } break;
        case 1: {
            u32 mask;
            s16 k;
            s32 c;
            u8 *t79 = data_021377bc[79];
            mask    = 0;
            k       = 0;
            do {
                c = SelT(p, GetEnt(p, k), t79);
                if (c == 1) {
                    goto M1;
                }
                if (c != 2) {
                    goto N1;
                }
            M1:
                mask |= (u32) 1 << k;
            N1:
                k = (s16) (k + 1);
            } while (k < 20);
            func_020f5fb8((s8) p[0x88], mask);
        } break;
        case 2:
            *(vu8 *) (data_0214b484 + 0x7) = 1;
            return 0;
    }
    {
        s8 v88;
        v88                                   = *(s8 *) (p + 0x88);
        *(volatile s8 *) (data_0214b484 + 10) = v88;
        *(u16 *) (p + 0xf6)                   = iVar7;
        *(u16 *) (p + 0xf4)                   = uVar3;
        *(vu8 *) (p + 0xc8)                   = (u8) cls;
        *(vu8 *) (p + 0xbe)                   = 1;
        *(u16 *) (p + 256 + 32)               = 0;
        *(u16 *) (p + 0xf0)                   = 4;
        *(vu8 *) (p + 0xc4)                   = 0;
        *(vu8 *) (data_0214b484 + 0x8)        = 0;
        *(vu8 *) (data_0214b484 + 0x9)        = 1;
        *(u16 *) (data_0214b484 + 0x24)       = 180;
        func_0202244c(p);
        {
            s8 i;
            u8 *ptr;
            i = 0;
            do {
                if (i != (s8) data_0214b484[10]) {
                    if (i < 0 || i >= 3) {
                        ptr = 0;
                    } else {
                        ptr = *(u8 **) (data_0214b484 + 0x50 + i * 4);
                    }
                    if (ptr != 0) {
                        *(vu8 *) (ptr + 0xcd) = 0;
                    }
                }
                i = (s8) (i + 1);
            } while (i < 3);
        }
        func_020f72a8((s8) p[0x88]);
    }
    *(vu8 *) (data_0214b484 + 0x7) = 2;
    return 1;

L574:
    *(vu8 *) (data_0214b484 + 0x7) = 1;
    return 0;

L598:
    *(vu8 *) (st + 0x7) = 1;
    return 0;

Lret0:
    return 0;
}
