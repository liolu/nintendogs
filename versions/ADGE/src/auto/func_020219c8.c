/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" -pragma
 * "opt_loop_invariants off" */
/* func_020219d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Unk5;

typedef struct {
    u8 unk_00[0xaa];
    u8 unk_aa;
} Unk4;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1c];
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7;
    u8 unk_a8;
    u8 unk_a9[0x47];
    u16 unk_f0;
    u8 unk_f2[0x2];
    u16 unk_f4;
    u16 unk_f6;
    u8 unk_f8[0x1a];
    u16 unk_112;
} Unk3;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
    u8 unk_06[0x7];
    u8 unk_0d;
    u8 unk_0e;
    u8 unk_0f;
    u8 unk_10[0x14];
    u16 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Obj;

extern u8 *data_0214da84;
extern u8 *data_02138ed4[];
extern u8 data_02134fa8[];

extern s32 func_02022e1c(u8 *p, s32 a);
extern void func_0209582c(s32 a, u32 b);
extern void func_02022438(u8 *p);
extern void func_02096b1c(s32 a);

static inline u8 *GetEnt(u8 *o, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((Obj *) o)->unk_9e8 + 144 + i * 60;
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
    b = ((Unk1 *) e)->unk_02;
    if (b == 0) {
        return 0;
    }
    if (a >= 79 && a < 99) {
        ent = data_02138ed4[79];
    } else {
        ent = data_02138ed4[a];
    }
    return (s32) b < (data_02134fa8 + (ent[2] - 1) * 5)[(((Obj *) o)->unk_9e8)[0x13] - 1] ? 1 : 2;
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
    b = ((Unk1 *) e)->unk_02;
    if (b == 0) {
        return 0;
    }
    if (a >= 79 && a < 99) {
        ent = t79;
    } else {
        ent = data_02138ed4[a];
    }
    return (s32) b < (data_02134fa8 + (ent[2] - 1) * 5)[(((Obj *) o)->unk_9e8)[0x13] - 1] ? 1 : 2;
}

s32 func_020219c8(u8 *p) {
    u8 *st;
    s16 iVar7;
    u32 uVar3;
    u32 cls;
    s16 iVar4;
    u8 *e1;
    u8 *e2;
    s32 res;

    st = data_0214da84;
    if (st == 0) {
        goto Lret0;
    }
    if ((s8) st[0xd] != 1) {
        goto Lret0;
    }
    if (p == 0) {
        goto L598;
    }
    if ((s8) (st + (s8) p[0x88])[0x1c] != 0) {
        goto L598;
    }
    if ((s8) p[0x8b] == 5) {
        goto L598;
    }
    uVar3 = func_02022e1c(p, 1);
    cls   = p[0xa6];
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
        ((Unk2 *) data_0214da84)->unk_0d = 1;
        return 0;
    }
    res = Sel(p, e1);
    switch (res) {
        case 0: {
            u32 mask;
            s16 k;
            s32 c;
            u8 *t79 = data_02138ed4[79];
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
            func_0209582c((s8) p[0x88], mask);
        } break;
        case 1: {
            u32 mask;
            s16 k;
            s32 c;
            u8 *t79 = data_02138ed4[79];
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
            func_0209582c((s8) p[0x88], mask);
        } break;
        case 2:
            ((Unk2 *) data_0214da84)->unk_0d = 1;
            return 0;
    }
    {
        s8 v88;
        v88                                  = ((Unk3 *) p)->unk_88;
        ((Unk2 *) data_0214da84)->unk_05 = v88;
        ((Unk3 *) p)->unk_f6                  = iVar7;
        ((Unk3 *) p)->unk_f4                  = uVar3;
        ((Unk3 *) p)->unk_a7                  = (u8) cls;
        ((Unk3 *) p)->unk_a8                  = 1;
        ((Unk3 *) p)->unk_112              = 0;
        ((Unk3 *) p)->unk_f0                  = 4;
        ((Unk3 *) p)->unk_a5                  = 0;
        ((Unk2 *) data_0214da84)->unk_0e       = 0;
        ((Unk2 *) data_0214da84)->unk_0f       = 1;
        ((Unk2 *) data_0214da84)->unk_24      = 180;
        func_02022438(p);
        {
            s8 i;
            u8 *ptr;
            i = 0;
            do {
                if (i != (s8) data_0214da84[5]) {
                    if (i < 0 || i >= 3) {
                        ptr = 0;
                    } else {
                        ptr = *(u8 **) (data_0214da84 + 0x54 + i * 4);
                    }
                    if (ptr != 0) {
                        ((Unk4 *) ptr)->unk_aa = 0;
                    }
                }
                i = (s8) (i + 1);
            } while (i < 3);
        }
        func_02096b1c((s8) p[0x88]);
    }
    ((Unk2 *) data_0214da84)->unk_0d = 2;
    return 1;

L574:
    ((Unk2 *) data_0214da84)->unk_0d = 1;
    return 0;

L598:
    ((Unk5 *) st)->unk_0d = 1;
    return 0;

Lret0:
    return 0;
}
