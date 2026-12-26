/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218ba7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { u32 w0; u32 w1; u32 w2; } T3;

extern u8 *data_0215a064;
extern s8 data_0213aa2d[];

extern s32 func_0203e5ac(u8 *p, u32 a, u32 b);
extern s32 func_02039588(u8 *p);
extern s32 func_020395c4(u8 *p);
extern s32 func_02039600(u8 *p);

void func_ov003_02189b1c(u8 *p)
{
    u8 *q;

    switch (*(s8 *)(p + 0x8b)) {
    case 5:
        *(T3 *)(p + 0x3b4) = *(T3 *)(p + 0x278);
        p[152] = 9;
        func_02039588(p);
        return;
    case 4:
        func_020395c4(p);
        return;
    case 3:
        func_02039600(p);
        return;
    case 2:
        goto L2;
    case 0:
    case 1:
        goto Ltail;
    default:
        goto done;
    }
L2:
    q = *(u8 **)(data_0215a064 + 0x1c);
    *(T3 *)(p + 0x3b4) = *(T3 *)(q + 0x30);
    func_0203e5ac(p, 2, 0x10);
    p[152] = 9;
    p[151] = 1;
    return;
Ltail:
    if (*(u16 *)(p + 0x11e) != 0) {
        u32 two = 2;
        p[151] = 2;
        *(T3 *)(p + 0x3b4) = *(T3 *)(p + 0x278);
        func_0203e5ac(p, two, 4);
        func_0203e5ac(p, 3, ((data_0213aa2d[*(u16 *)(*(u8 **)(p + 0x9e8)) * 100] + 2) << 16) >> 16);
        return;
    }
    {
        u32 zz = 0;
        p[151] = 0;
        q = *(u8 **)(data_0215a064 + 0x1c);
        *(T3 *)(p + 0x3b4) = *(T3 *)(q + 0x30);
        func_0203e5ac(p, 2, zz);
    }
    func_0203e5ac(p, 3, 0);
done:
    ;
}
