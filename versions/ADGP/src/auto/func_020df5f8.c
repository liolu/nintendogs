/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df59c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215ac68[];
extern u8 data_0215ac90[];
extern u8 data_0215ace4[];
extern u8 data_0215ac94[];
extern u8 data_0215acec[];
extern u8 data_0215ad04[];
extern u8 data_0215acb4[];
extern u8 data_0215ac70[];
extern u8 data_0215ac8c[];
extern u8 data_0215acb8[];
extern u8 data_0215aec4[];
extern u8 data_0215ad2c[];
extern u8 data_027c0b30[];
extern void func_020dd470(s32 a, s32 b);
extern u32 func_0207dbc4(u32 a, u32 b, u32 c);
extern void func_020712e0(void *p);
extern void func_020dd3cc(void *p);
extern void func_020dd3dc(void *p, s32 a);
extern void func_020dfd98(u32 a, u32 b);
extern void func_020dd304(void *p);
extern void func_020dcdcc(void *p, s32 a);
extern void func_020e212c(void);

static inline void SwapFix(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020df5f8(s32 param_1, s32 param_2) {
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

    func_020dd470(param_1, param_2);
    iVar3                  = func_0207dbc4(*(u32 *) data_0215ac68, 0xbb8c, 4);
    *(s32 *) data_0215ac90 = iVar3;
    *(s32 *) data_0215ace4 = iVar3 + 0xc;
    func_020712e0(data_0215ac94);
    piVar6 = (s32 *) data_0215acec;
    uVar7  = 0;
    do {
        c20    = 20;
        piVar1 = (s32 *) data_0215acec;
        dst    = (s32 *) data_0215ad04;
        func_020dd3cc(piVar6);
        func_020dd3dc(piVar6, c20);
        piVar6     = piVar6 + 1;
        dst[uVar7] = piVar1[uVar7];
        uVar7      = uVar7 + 1;
    } while (uVar7 < 3);
    uVar4                  = func_0207dbc4(*(u32 *) data_0215ac68, 0x2000, 0x20);
    *(u32 *) data_0215acb4 = uVar4;
    func_020dfd98(uVar4, 0x2000);
    p84 = (s32 *) data_0215ace4;
    k2  = 0;
    pv  = *p84;
    SwapFix(k2, data_0215ac70);
    *(s32 *) data_0215ac8c = pv;
    *(u32 *) data_0215acb8 = 1;
    pa                     = data_0215aec4;
    pb                     = data_0215ad2c;
    do {
        func_020dd304(pa);
        func_020dd304(pb);
        k2 = k2 + 1;
        pa = pa + 0x88;
        pb = pb + 0x88;
    } while (k2 < 3);
    func_020dcdcc(data_027c0b30, 0x20);
    func_020e212c();
}
