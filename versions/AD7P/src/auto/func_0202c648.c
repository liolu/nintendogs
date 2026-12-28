/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202c5d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x4];
    u16 unk_f0;
    u16 unk_f2;
} Unk1;

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

extern s32 func_020bc458(void);
extern void func_020bc120(int a, int b);
extern u8 *func_020bc6d0(void);

/* swpb cannot be written in C; this helper swaps the byte at p with v and returns the old byte */
static inline u8 SwapByte(u8 *p, u32 v) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline void SwapR0(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

static inline void SwapR1(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

s32 func_0202c648(u8 *param_1, s32 param_2) {
    s32 bVar2;
    s8 cVar1;
    s32 iVar4;
    u8 *q;
    u8 *pp;

    pp = param_1 + 256;
    if (((Obj *) pp)->unk_12 != 0) {
        return 0;
    }
    switch ((s16) ((Unk1 *) param_1)->unk_f0) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto ret0;
        case 4:
            goto c4;
        case 5:
            goto c5;
        case 6:
            goto c6;
        case 7:
            goto c7;
        case 8:
            goto c8;
        case 111:
            goto ret0;
        default:
            goto ret0;
    }
ret0:
    return 0;
c4:
    cVar1 = ((Unk1 *) param_1)->unk_88;
    bVar2 = 1;
    iVar4 = func_020bc458();
    if (cVar1 != iVar4 && cVar1 != ((Unk2 *) data_0214fc88)->unk_07) {
        bVar2 = 0;
    }
    if (!bVar2) {
        goto done_true;
    }
    switch (param_2) {
        case 0:
        default:
            goto d5;
        case 1:
            goto s1;
        case 2:
            goto s2;
        case 3:
            goto d5;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            goto s13;
    }
d5:
    func_020bc120(5, cVar1);
    goto jn;
s1:
    if (((Unk1 *) param_1)->unk_f2 == 0x1c) {
        func_020bc120(11, cVar1);
    } else {
        func_020bc120(7, cVar1);
    }
    goto jn;
s2:
    func_020bc120(9, cVar1);
    goto jn;
s13:
    func_020bc120(13, cVar1);
jn:
    if (((Unk1 *) param_1)->unk_88 == ((Unk2 *) data_0214fc88)->unk_07) {
        q                    = (u8 *) func_020bc6d0() + 136;
        ((Unk3 *) q)->unk_6c = 1;
    } else {
        q                    = (u8 *) func_020bc6d0() + 136;
        ((Unk3 *) q)->unk_6c = 0;
    }
done_true:
    ((Unk1 *) param_1)->unk_ea = param_2 + 0xec;
    return 1;
c5:
    ((Unk1 *) param_1)->unk_ea = param_2 + 0x122;
    SwapR1((u8 *) (param_1 + 168), 0);
    ((Obj *) pp)->unk_12       = 0;
    ((Unk1 *) param_1)->unk_f0 = 0x6f;
    SwapR0((u8 *) (param_1 + 165), 0);
    SwapR0((u8 *) (param_1 + 163), 0);
    return 1;
c6:
    ((Unk1 *) param_1)->unk_ea = param_2 + 0x12b;
    SwapR1((u8 *) (param_1 + 168), 0);
    ((Obj *) pp)->unk_12       = 0;
    ((Unk1 *) param_1)->unk_f0 = 0x6f;
    SwapR0((u8 *) (param_1 + 165), 0);
    SwapR0((u8 *) (param_1 + 163), 0);
    return 1;
c7:
    ((Unk1 *) param_1)->unk_ea = param_2 + 0x134;
    SwapR1((u8 *) (param_1 + 168), 0);
    ((Obj *) pp)->unk_12       = 0;
    ((Unk1 *) param_1)->unk_f0 = 0x6f;
    SwapR0((u8 *) (param_1 + 165), 0);
    SwapR0((u8 *) (param_1 + 163), 0);
    return 1;
c8:
    ((Unk1 *) param_1)->unk_ea = param_2 + 0x119;
    SwapR1((u8 *) (param_1 + 168), 0);
    ((Obj *) pp)->unk_12       = 0;
    ((Unk1 *) param_1)->unk_f0 = 0x6f;
    SwapR0((u8 *) (param_1 + 165), 0);
    SwapR0((u8 *) (param_1 + 163), 0);
    return 1;
}
