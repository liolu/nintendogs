/* compiler: 1.2/base */
/* func_0208dbc8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215c614;

u32 func_020869ec(u8 *p, s32 n);
void func_0208f7ac(u8 *p);
u32 func_02086634(u8 *p, s32 n);
void func_0207938c(u32 a, u32 b);
void func_02083b9c(u8 *p);
void func_02089834(u32 a, u32 b);
void func_0208e514(void);

u8 *func_0208e3ec(u8 *param_1) {
    s32 m;
    u8 *obj;
    s32 i;
    u8 *q;
    s32 j;
    s32 k;

    obj                = (u8 *) func_020869ec(param_1, 0x288);
    *(u16 *) obj       = 0;
    *(u16 *) (obj + 2) = 0;
    func_0208f7ac(obj + 4);
    *(u32 *) (obj + 0x28) = func_02086634(param_1, 0xc800);
    func_0207938c(*(u32 *) (obj + 0x28), 0x49464348);
    i                     = 0;
    *(u32 *) (obj + 0x2c) = 0;
    *(u16 *) (obj + 50)   = 0;
    *(u16 *) (obj + 52)   = 0;
    *(u16 *) (obj + 54)   = 0;
    q                     = obj + 56;
    j                     = 0;
    do {
        func_02083b9c(q);
        *(u32 *) (q + 0x48) = j;
        i                   = i + 1;
        *(u32 *) (q + 0x4c) = j;
        q                   = q + 0x50;
    } while (i < 4);
    q = obj + 0x178;
    k = 0;
    j = 0;
    do {
        *(u16 *) q         = 0;
        *(u16 *) (q + 2)   = 0;
        *(u32 *) (q + 4)   = 0;
        *(u32 *) (q + 8)   = 0;
        j                  = j + 1;
        *(u32 *) (q + 0xc) = 0;
        q                  = q + 16;
    } while (j < 4);
    q = obj + 0x1b8;
    m = 0;
    do {
        *(u16 *) q       = 0xffff;
        *(u16 *) (q + 2) = 0;
        *(u32 *) (q + 4) = 0;
        *(u32 *) (q + 8) = 0;
        m                = (s16) (m + 1);
        q                = q + 12;
    } while (m < 16);
    *(u32 *) (obj + 0x278) = 0;
    *(u32 *) (obj + 0x280) = 0;
    *(u32 *) (obj + 0x27c) = 0;
    *(u32 *) (obj + 0x284) = 0;
    func_02089834(7, (u32) func_0208e514);
    *(u32 *) &data_0215c614 = (u32) obj;
    return obj;
}
