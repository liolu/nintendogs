/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df59c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215ace8[];
extern u8 data_0215ad10[];
extern u8 data_0215ad64[];
extern u8 data_0215ad14[];
extern u8 data_0215ad6c[];
extern u8 data_0215ad84[];
extern u8 data_0215ad34[];
extern u8 data_0215acf0[];
extern u8 data_0215ad0c[];
extern u8 data_0215ad38[];
extern u8 data_0215af44[];
extern u8 data_0215adac[];
extern u8 data_027c0b34[];
extern void func_020dd700(s32 a, s32 b);
extern u32 func_0207dc0c(u32 a, u32 b, u32 c);
extern void func_020712b4(void *p);
extern void func_020dd65c(void *p);
extern void func_020dd66c(void *p, s32 a);
extern void func_020e0028(u32 a, u32 b);
extern void func_020dd594(void *p);
extern void func_020dd05c(void *p, s32 a);
extern void func_020e23bc(void);

static inline void SwapFix(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020df888(s32 param_1, s32 param_2) {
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

    func_020dd700(param_1, param_2);
    iVar3                  = func_0207dc0c(*(u32 *) data_0215ace8, 0xbb8c, 4);
    *(s32 *) data_0215ad10 = iVar3;
    *(s32 *) data_0215ad64 = iVar3 + 0xc;
    func_020712b4(data_0215ad14);
    piVar6 = (s32 *) data_0215ad6c;
    uVar7  = 0;
    do {
        c20    = 20;
        piVar1 = (s32 *) data_0215ad6c;
        dst    = (s32 *) data_0215ad84;
        func_020dd65c(piVar6);
        func_020dd66c(piVar6, c20);
        piVar6     = piVar6 + 1;
        dst[uVar7] = piVar1[uVar7];
        uVar7      = uVar7 + 1;
    } while (uVar7 < 3);
    uVar4                  = func_0207dc0c(*(u32 *) data_0215ace8, 0x2000, 0x20);
    *(u32 *) data_0215ad34 = uVar4;
    func_020e0028(uVar4, 0x2000);
    p84 = (s32 *) data_0215ad64;
    k2  = 0;
    pv  = *p84;
    SwapFix(k2, data_0215acf0);
    *(s32 *) data_0215ad0c = pv;
    *(u32 *) data_0215ad38 = 1;
    pa                     = data_0215af44;
    pb                     = data_0215adac;
    do {
        func_020dd594(pa);
        func_020dd594(pb);
        k2 = k2 + 1;
        pa = pa + 0x88;
        pb = pb + 0x88;
    } while (k2 < 3);
    func_020dd05c(data_027c0b34, 0x20);
    func_020e23bc();
}
