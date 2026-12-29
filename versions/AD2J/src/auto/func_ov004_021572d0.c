/* compiler: 1.2/base */
/* func_ov005_0215c854 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554c8;
extern u8 *data_0214b68c;

extern s32 func_ov004_02158684(u8 *p, s32 a);
extern s32 func_020318b8(u8 *p, s32 a);
extern u16 func_0204b228(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

u32 func_ov004_021572d0(u8 *p, s32 p2) {
    s32 bVar1;
    s32 iv3;
    u32 iv4;
    s32 t;
    u16 u;

    if ((*(u16 *) (data_021554c8 + 0x84) & 1) == 0) {
        *(u16 *) (p + 0x128) = *(u16 *) (p + 0x128) + 1;
    } else {
        *(u16 *) (p + 0x128) = 0;
    }
    *(u16 *) (p + 0x12a) = 1;
    *(u16 *) (p + 0x12c) = 0;
    if (func_ov004_02158684(p, 0) != 0) {
        return 1;
    }
    if (p2 == 0) {
        goto Lz0;
    }
    iv3 = *(s16 *) (data_021554c8 + 0x7a);
    if (iv3 < 0 || *(s16 *) (data_0214b68c + 0x20) <= iv3) {
        iv4 = 0;
    } else {
        iv4 = *(u32 *) (data_0214b68c + iv3 * 4 + 4);
    }
    if (iv4 != 0 && *(s16 *) (iv4 + 0x96) == 9 && *(s16 *) (iv4 + 0x90) == 3) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1) {
        goto flag;
    }
    if (iv3 < 0 || *(s16 *) (data_0214b68c + 0x20) <= iv3) {
        iv4 = 0;
    } else {
        iv4 = *(u32 *) (data_0214b68c + iv3 * 4 + 4);
    }
    if (iv4 != 0 && *(s16 *) (iv4 + 0x96) == 10) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1 == 0) {
        goto nf;
    }
flag:
    if (*(s8 *) (p + 0xa4) != 2) {
        goto nf;
    }
    t = func_020318b8(p, 5);
    u = func_0204b228(p);
    if (t > (s32) u) {
        func_02047c30(p, 0x43f);
        bVar1 = 1;
        goto join;
    }
nf:
    bVar1 = 0;
join:
    if (bVar1) {
        goto Lz0;
    }
    func_02047c30(p, 0x43c);
    return 1;
Lz0:
    return 0;
}
