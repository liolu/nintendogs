/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df59c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214a680[];
extern u8 data_0214a6a8[];
extern u8 data_0214a6fc[];
extern u8 data_0214a6ac[];
extern u8 data_0214a700[];
extern u8 data_0214a718[];
extern u8 data_0214a6c8[];
extern u8 data_0214a68c[];
extern u8 data_0214a6a4[];
extern u8 data_0214a6cc[];
extern u8 data_0214a8d8[];
extern u8 data_0214a740[];
extern u8 data_027c0784[];
extern void func_02066028(s32 a, s32 b);
extern u32 func_020ad960(u32 a, u32 b, u32 c);
extern void func_020a1f08(void *p);
extern void func_02065f84(void *p);
extern void func_02065f94(void *p, s32 a);
extern void func_0206892c(u32 a, u32 b);
extern void func_02065ebc(void *p);
extern void func_02065984(void *p, s32 a);
extern void func_0206acc0(void);

static inline void SwapFix(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_0206818c(s32 param_1, s32 param_2) {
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

    func_02066028(param_1, param_2);
    iVar3                  = func_020ad960(*(u32 *) data_0214a680, 0xbb8c, 4);
    *(s32 *) data_0214a6a8 = iVar3;
    *(s32 *) data_0214a6fc = iVar3 + 0xc;
    func_020a1f08(data_0214a6ac);
    piVar6 = (s32 *) data_0214a700;
    uVar7  = 0;
    do {
        c20    = 20;
        piVar1 = (s32 *) data_0214a700;
        dst    = (s32 *) data_0214a718;
        func_02065f84(piVar6);
        func_02065f94(piVar6, c20);
        piVar6     = piVar6 + 1;
        dst[uVar7] = piVar1[uVar7];
        uVar7      = uVar7 + 1;
    } while (uVar7 < 3);
    uVar4                  = func_020ad960(*(u32 *) data_0214a680, 0x2000, 0x20);
    *(u32 *) data_0214a6c8 = uVar4;
    func_0206892c(uVar4, 0x2000);
    p84 = (s32 *) data_0214a6fc;
    k2  = 0;
    pv  = *p84;
    SwapFix(k2, data_0214a68c);
    *(s32 *) data_0214a6a4 = pv;
    *(u32 *) data_0214a6cc = 1;
    pa                     = data_0214a8d8;
    pb                     = data_0214a740;
    do {
        func_02065ebc(pa);
        func_02065ebc(pb);
        k2 = k2 + 1;
        pa = pa + 0x88;
        pb = pb + 0x88;
    } while (k2 < 3);
    func_02065984(data_027c0784, 0x20);
    func_0206acc0();
}
