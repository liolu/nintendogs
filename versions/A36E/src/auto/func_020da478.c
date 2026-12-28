/* compiler: 1.2/base */
/* func_020fcf7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

typedef u8 *PU8;

u64 func_02080198(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_020dafd4(void);
void func_020d9eb0(void);
void func_020da5cc(void);
void func_020dfba4(u8 *p);
void func_020dad40(void);
void func_020da7ec(void);

void func_020da478(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    u8 *base;

    lVar11 = func_02080198();
    diff   = 0;
    {
        u8 *Q = data_02154940 + 0x3000;
        old   = *(u64 *) (Q + 0x670);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = *(PU8 volatile *) &data_02154940;
    {
        u8 *Q2                = base + 0x3000;
        *(u64 *) (Q2 + 0x670) = lVar11;
    }
    uVar12                           = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12                           = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    *(u32 *) (base + 0x3000 + 0x678) = ((u32) uVar12 << 12) / 1000;
    if (*(s32 *) (data_02154940 + 0xb0) == 0) {
        func_020dafd4();
        func_020d9eb0();
        *(u32 *) (data_02154940 + 0x36e4) = 0;
        *(u32 *) (data_02154940 + 0x36e8) = 0;
        *(u32 *) (data_02154940 + 0x3698) = 0;
        *(u32 *) (data_02154940 + 0x36dc) = 0;
        *(u32 *) (data_02154940 + 0x36e0) = 0;
        func_020da5cc();
        func_020dfba4(data_02154940 + 0x3e4c);
        func_020dad40();
        func_020da7ec();
        return;
    }
}
