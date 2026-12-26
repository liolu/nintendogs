/* compiler: 1.2/base */
/* func_ov005_0215c854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8e];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x8];
    u16 unk_84;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;

extern s32 func_ov005_0215bc8c(u8 *p, s32 a);
extern s32 func_02027f68(u8 *p, s32 a);
extern u16 func_02041be4(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

u32 func_ov005_0215a8f4(u8 *p, s32 p2) {
    s32 bVar1;
    s32 iv3;
    u32 iv4;
    s32 t;
    u16 u;

    if ((((Obj *) data_0215a064)->unk_84 & 1) == 0) {
        ((Unk1 *) p)->unk_11a = ((Unk1 *) p)->unk_11a + 1;
    } else {
        ((Unk1 *) p)->unk_11a = 0;
    }
    ((Unk1 *) p)->unk_11c = 1;
    ((Unk1 *) p)->unk_11e = 0;
    if (func_ov005_0215bc8c(p, 0) != 0) {
        return 1;
    }
    if (p2 == 0) {
        goto Lz0;
    }
    iv3 = ((Obj *) data_0215a064)->unk_7a;
    if (iv3 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= iv3) {
        iv4 = 0;
    } else {
        iv4 = *(u32 *) (data_021555f8 + iv3 * 4 + 4);
    }
    if (iv4 != 0 && ((Unk3 *) iv4)->unk_96 == 9 && ((Unk3 *) iv4)->unk_90 == 3) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1) {
        goto flag;
    }
    if (iv3 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= iv3) {
        iv4 = 0;
    } else {
        iv4 = *(u32 *) (data_021555f8 + iv3 * 4 + 4);
    }
    if (iv4 != 0 && ((Unk3 *) iv4)->unk_96 == 10) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1 == 0) {
        goto nf;
    }
flag:
    if (((Unk1 *) p)->unk_8b != 2) {
        goto nf;
    }
    t = func_02027f68(p, 5);
    u = func_02041be4(p);
    if (t > (s32) u) {
        func_0203e5e8(p, 0x440);
        bVar1 = 1;
        goto join;
    }
nf:
    bVar1 = 0;
join:
    if (bVar1) {
        goto Lz0;
    }
    func_0203e5e8(p, 0x43d);
    return 1;
Lz0:
    return 0;
}
