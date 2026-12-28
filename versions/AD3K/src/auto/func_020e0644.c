/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df59c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215dc08[];
extern u8 data_0215dc30[];
extern u8 data_0215dc84[];
extern u8 data_0215dc34[];
extern u8 data_0215dc8c[];
extern u8 data_0215dca4[];
extern u8 data_0215dc54[];
extern u8 data_0215dc10[];
extern u8 data_0215dc2c[];
extern u8 data_0215dc58[];
extern u8 data_0215de64[];
extern u8 data_0215dccc[];
extern u8 data_027c0b34[];
extern void func_020de4bc(s32 a, s32 b);
extern u32 func_02078c6c(u32 a, u32 b, u32 c);
extern void func_0206c314(void *p);
extern void func_020de418(void *p);
extern void func_020de428(void *p, s32 a);
extern void func_020e0de4(u32 a, u32 b);
extern void func_020de350(void *p);
extern void func_020dde18(void *p, s32 a);
extern void func_020e3178(void);

static inline void SwapFix(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020e0644(s32 param_1, s32 param_2) {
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

    func_020de4bc(param_1, param_2);
    iVar3                  = func_02078c6c(*(u32 *) data_0215dc08, 0xbb8c, 4);
    *(s32 *) data_0215dc30 = iVar3;
    *(s32 *) data_0215dc84 = iVar3 + 0xc;
    func_0206c314(data_0215dc34);
    piVar6 = (s32 *) data_0215dc8c;
    uVar7  = 0;
    do {
        c20    = 20;
        piVar1 = (s32 *) data_0215dc8c;
        dst    = (s32 *) data_0215dca4;
        func_020de418(piVar6);
        func_020de428(piVar6, c20);
        piVar6     = piVar6 + 1;
        dst[uVar7] = piVar1[uVar7];
        uVar7      = uVar7 + 1;
    } while (uVar7 < 3);
    uVar4                  = func_02078c6c(*(u32 *) data_0215dc08, 0x2000, 0x20);
    *(u32 *) data_0215dc54 = uVar4;
    func_020e0de4(uVar4, 0x2000);
    p84 = (s32 *) data_0215dc84;
    k2  = 0;
    pv  = *p84;
    SwapFix(k2, data_0215dc10);
    *(s32 *) data_0215dc2c = pv;
    *(u32 *) data_0215dc58 = 1;
    pa                     = data_0215de64;
    pb                     = data_0215dccc;
    do {
        func_020de350(pa);
        func_020de350(pb);
        k2 = k2 + 1;
        pa = pa + 0x88;
        pb = pb + 0x88;
    } while (k2 < 3);
    func_020dde18(data_027c0b34, 0x20);
    func_020e3178();
}
