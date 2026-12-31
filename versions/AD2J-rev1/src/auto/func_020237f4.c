/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02023804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    u8 unk_02;
} Unk3;

typedef struct {
    u8 pad_0[0x13c];
    u32 unk_13c;
} Unk2;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0xf0];
    u16 unk_f0;
    u8 pad_f2[0x4];
    s16 unk_f6;
    u8 pad_f8[0x28];
    u16 unk_120;
    u8 pad_122[0x8c2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern u8 data_021377bc[];
extern u8 data_02133928[][5];
extern u8 *data_0214b484;

extern void func_02024028(u8 *p);
extern void func_020230b8(u8 *p);

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline u32 SwapP(u8 *p, u32 v) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020237f4(u8 *p) {
    s16 s;
    u8 *ptr;
    u32 cVar2;
    u32 u;
    s32 v1;
    u8 *base;
    u32 iVar4;
    u32 r;
    u32 z;
    u32 ta;
    u32 tb;

    s = ((Obj *) p)->unk_f6;
    if (s < 0 || s >= 20) {
        ptr = 0;
    } else {
        base = ((Obj *) p)->unk_9e4;
        ptr  = base + 144 + s * 60;
    }
    SwapByte(1, (u8 *) (p + 0x8b));
    if (ptr == 0) {
        cVar2 = 0;
    } else if ((u = *(u16 *) ptr) == 0) {
        cVar2 = 0;
    } else if ((v1 = ((Unk1 *) ptr)->unk_02) == 0) {
        cVar2 = 0;
    } else {
        if (u >= 79 && u < 99) {
            iVar4 = ((Unk2 *) data_021377bc)->unk_13c;
        } else {
            iVar4 = *(u32 *) (data_021377bc + u * 4);
        }
        if (v1 < data_02133928[((Unk3 *) iVar4)->unk_02 - 1][((u8 *) (u32) ((Obj *) p)->unk_9e4)[0x13] - 1]) {
            cVar2 = 1;
        } else {
            cVar2 = 2;
        }
    }
    if (cVar2 != 1) {
        return;
    }
    ((Unk1 *) ptr)->unk_02 = ((Unk1 *) ptr)->unk_02 - 1;
    if (((Unk1 *) ptr)->unk_02 == 0) {
        func_02024028(p);
        func_020230b8(p);
        ta                   = (__typeof__(ta)) ((u32) p + (0xbe));
        z                    = (__typeof__(z)) (0);
        r                    = SwapP((u8 *) ta, z);
        tb                   = (__typeof__(tb)) ((u32) p + (0xc4));
        ((Obj *) p)->unk_120 = z;
        ((Obj *) p)->unk_f0  = 5;
        r                    = SwapP((u8 *) tb, z);
        r                    = SwapP((u8 *) (data_0214b484 + 9), 3);
    } else {
        ta                   = (__typeof__(ta)) ((u32) p + (0xbe));
        z                    = (__typeof__(z)) (0);
        r                    = SwapP((u8 *) ta, z);
        ((Obj *) p)->unk_120 = z;
        ((Obj *) p)->unk_f0  = 6;
        tb                   = (__typeof__(tb)) ((u32) p + (0xc4));
        r                    = SwapP((u8 *) tb, z);
        r                    = SwapP((u8 *) (data_0214b484 + 9), 4);
    }
}
