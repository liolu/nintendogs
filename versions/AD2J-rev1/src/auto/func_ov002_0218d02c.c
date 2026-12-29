/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_0219126c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 a, b, c;
} V3;

extern u8 data_02150330[];
extern u8 *data_02153720;
extern u32 *data_0214b484;

extern void func_0202f588(u8 *p);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern s32 func_020695f0(s32 *a, s32 *b);
extern void func_01ff832c(s32 id, s32 *a, s32 *b, s32 *c);
extern void func_02069668(s32 *a, s32 *b, s32 *c);
extern s32 func_020352c0(u8 *p, s32 n);
extern s32 func_020280ec(u8 *p);
extern s32 func_02035294(u8 *p, s32 n);
extern s32 func_02035268(u8 *p, s32 n);
extern void func_020ead20(u8 *p, s32 n);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_0210609c(void);
extern void func_02029204(u8 *p);
extern void func_02033cd8(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_02027e2c(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);

void func_ov002_0218d02c(u8 *param_1, s32 param_2) {
    s32 aiStack_a0[3];
    s32 res[9];
    s32 src[9];
    s32 s4c[3];
    s32 v40[3];
    s32 l34[3];
    s32 a28[3];
    s32 bVar1;
    s32 bVar9;
    s32 uVar6;
    u32 seed;

    bVar1 = 0;
    bVar9 = 0;
    func_0202f588(param_1);
    *(V3 *) (param_1 + 0x3d8) = *(V3 *) (data_02153720 + 0x9c);
    func_02069634((s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x2dc), aiStack_a0);

    src[0] = *(s32 *) (data_02150330 + 0x4c);
    src[1] = *(s32 *) (data_02150330 + 0x58);
    src[2] = *(s32 *) (data_02150330 + 0x64);
    src[3] = *(s32 *) (data_02150330 + 0x50);
    src[4] = *(s32 *) (data_02150330 + 0x5c);
    src[5] = *(s32 *) (data_02150330 + 0x68);
    src[6] = *(s32 *) (data_02150330 + 0x54);
    src[7] = *(s32 *) (data_02150330 + 0x60);
    src[8] = *(s32 *) (data_02150330 + 0x6c);

    uVar6  = func_020695f0(&src[0], aiStack_a0);
    res[0] = ((s32) (((s64) (src[0]) * (uVar6) + 0x800) >> 12));
    res[1] = ((s32) (((s64) (src[1]) * (uVar6) + 0x800) >> 12));
    res[2] = ((s32) (((s64) (src[2]) * (uVar6) + 0x800) >> 12));
    uVar6  = func_020695f0(&src[3], aiStack_a0);
    res[3] = ((s32) (((s64) (src[3]) * (uVar6) + 0x800) >> 12));
    res[4] = ((s32) (((s64) (src[4]) * (uVar6) + 0x800) >> 12));
    res[5] = ((s32) (((s64) (src[5]) * (uVar6) + 0x800) >> 12));
    uVar6  = func_020695f0(&src[6], aiStack_a0);
    res[6] = ((s32) (((s64) (src[6]) * (uVar6) + 0x800) >> 12));
    res[7] = ((s32) (((s64) (src[7]) * (uVar6) + 0x800) >> 12));
    res[8] = ((s32) (((s64) (src[8]) * (uVar6) + 0x800) >> 12));

    func_01ff832c(0x2008, &res[0], (s32 *) (param_1 + 0x2dc), (s32 *) (param_1 + 0x3d8));
    func_01ff832c(0x300c, &res[3], (s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x3d8));
    func_02069668(&res[6], (s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x3d8));

    if (param_2 != 0) {
        if (func_020352c0(param_1, 7) != 0) {
            uVar6                      = func_020280ec(param_1);
            *(s32 *) (param_1 + 0x25c) = (s32) ((((s64) (s32) uVar6 * -15) + 0x800) >> 12);
            *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -9;
        }
        if (func_02035294(param_1, 7) != 0 && func_02035268(param_1, 25) != 0) {
            s4c[0] = *(s32 *) (data_02150330 + 0x4c);
            s4c[1] = *(s32 *) (data_02150330 + 0x58);
            s4c[2] = *(s32 *) (data_02150330 + 0x64);
            func_02069634((s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x300), v40);
            uVar6                      = func_020695f0(s4c, v40);
            v40[0]                     = ((s32) (((s64) (s4c[0]) * (uVar6) + 0x800) >> 12));
            v40[1]                     = ((s32) (((s64) (s4c[1]) * (uVar6) + 0x800) >> 12));
            v40[2]                     = ((s32) (((s64) (s4c[2]) * (uVar6) + 0x800) >> 12));
            *(s32 *) (param_1 + 0x260) = v40[0] >> 5;
            *(s32 *) (param_1 + 0x268) = v40[2] >> 5;
        }
    } else {
        l34[0] = *(s32 *) (data_02150330 + 0x4c);
        l34[1] = *(s32 *) (data_02150330 + 0x58);
        l34[2] = *(s32 *) (data_02150330 + 0x64);
        func_02069634((s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x2a0), a28);
        uVar6 = func_020695f0(l34, a28);
        if (uVar6 > 0x2000) {
            bVar1 = 1;
        } else if (uVar6 < -0x2000) {
            bVar9 = 1;
        }
    }

    seed           = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = seed;
    uVar6          = (u16) ((((u32) (u16) seed) * 30u) >> 16);
    if (uVar6 == 0) {
        goto c0;
    }
    if (uVar6 == 1) {
        goto c1;
    }
    if (uVar6 == 2) {
        *(u16 *) (param_1 + 0x108) = 0xfc00;
    }
    goto join;
c0:
    *(u16 *) (param_1 + 0x108) = 0;
    goto join;
c1:
    *(u16 *) (param_1 + 0x108) = 0x400;
join:
    func_020ead20(param_1 + 0x958, 39);
    *(s32 *) (param_1 + 0x4b0) = *(s32 *) (param_1 + 0x4b0) - 1;
    if (func_ov002_021939d8(param_1) != 0) {
        return;
    }
    if (func_0210609c() == 0) {
        func_02029204(param_1);
        func_02033cd8(param_1);
        func_0202f960(param_1);
        func_02035e20(param_1);
        return;
    }
    if (*(s32 *) (param_1 + 0x4b0) <= 0) {
        func_02027e2c(param_1, 5, 25);
        func_0203e2b8(param_1, 0x414);
        return;
    }
    if (bVar1) {
        func_0203e2b8(param_1, 0x416);
        return;
    }
    if (bVar9) {
        func_0203e2b8(param_1, 0x417);
        return;
    }
    if (param_2 == 0) {
        return;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, 0x415);
    }
}
