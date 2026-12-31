/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f7638 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02155068[];
extern u8 data_02155090[];
extern u8 data_021550e4[];
extern u8 data_02155094[];
extern u8 data_021550ec[];
extern u8 data_02155104[];
extern u8 data_021550b4[];
extern u8 data_02155070[];
extern u8 data_0215508c[];
extern u8 data_021550b8[];
extern u8 data_021552c4[];
extern u8 data_0215512c[];
extern u8 data_027c0bf0[];
extern void func_020f54b0(s32 a, s32 b);
extern u32 func_0207dcec(u32 a, u32 b, u32 c);
extern void func_02072294(void *p);
extern void func_020f540c(void *p);
extern void func_020f541c(void *p, s32 a);
extern void func_020f7dd8(u32 a, u32 b);
extern void func_020f5344(void *p);
extern void func_020f4e0c(void *p, s32 a);
extern void func_020fa16c(void);

static inline void SwapFix(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020f7638(s32 param_1, s32 param_2) {
    s32 iVar3;
    u32 uVar4;
    u8 *pa;
    u8 *pb;
    u32 uVar7;
    s32 *piVar6;
    s32 c20;
    s32 *piVar1;
    s32 *dst;
    u32 k2;
    s32 *p84;
    s32 pv;

    func_020f54b0(param_1, param_2);
    iVar3                  = func_0207dcec(*(u32 *) data_02155068, 0xbb8c, 4);
    *(s32 *) data_02155090 = iVar3;
    *(s32 *) data_021550e4 = iVar3 + 0xc;
    func_02072294(data_02155094);
    piVar6 = (s32 *) data_021550ec;
    uVar7  = 0;
    do {
        c20    = 20;
        piVar1 = (s32 *) data_021550ec;
        dst    = (s32 *) data_02155104;
        func_020f540c(piVar6);
        func_020f541c(piVar6, c20);
        piVar6     = piVar6 + 1;
        dst[uVar7] = piVar1[uVar7];
        uVar7      = uVar7 + 1;
    } while (uVar7 < 3);
    uVar4                  = func_0207dcec(*(u32 *) data_02155068, 0x2000, 0x20);
    *(u32 *) data_021550b4 = uVar4;
    func_020f7dd8(uVar4, 0x2000);
    p84 = (s32 *) data_021550e4;
    k2  = 0;
    pv  = *p84;
    SwapFix(k2, data_02155070);
    *(s32 *) data_0215508c = pv;
    *(u32 *) data_021550b8 = 1;
    pa                     = data_021552c4;
    pb                     = data_0215512c;
    do {
        func_020f5344(pa);
        func_020f5344(pb);
        k2 = k2 + 1;
        pa = pa + 0x88;
        pb = pb + 0x88;
    } while (k2 < 3);
    func_020f4e0c(data_027c0bf0, 0x20);
    func_020fa16c();
}
