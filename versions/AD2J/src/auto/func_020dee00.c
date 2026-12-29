/* compiler: 1.2/base */
/* func_020fcf7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

typedef u8 *PU8;

u64 func_020b0bd0(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_020df990(void);
void func_020de828(void);
void func_020def54(void);
void func_020e4560(u8 *p);
void func_020df6ec(void);
void func_020df174(void);

void func_020dee00(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    u8 *base;

    lVar11 = func_020b0bd0();
    diff   = 0;
    {
        u8 *Q = data_021554e8 + 0x3000;
        old   = *(u64 *) (Q + 0x4b8);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = *(PU8 volatile *) &data_021554e8;
    {
        u8 *Q2                = base + 0x3000;
        *(u64 *) (Q2 + 0x4b8) = lVar11;
    }
    uVar12                           = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12                           = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    *(u32 *) (base + 0x3000 + 0x4c0) = ((u32) uVar12 << 12) / 1000;
    if (*(s32 *) (data_021554e8 + 0xb0) == 0) {
        func_020df990();
        func_020de828();
        *(u32 *) (data_021554e8 + 0x352c) = 0;
        *(u32 *) (data_021554e8 + 0x3530) = 0;
        *(u32 *) (data_021554e8 + 0x34e0) = 0;
        *(u32 *) (data_021554e8 + 0x3524) = 0;
        *(u32 *) (data_021554e8 + 0x3528) = 0;
        func_020def54();
        func_020e4560(data_021554e8 + 0x3b90);
        func_020df6ec();
        func_020df174();
        return;
    }
}
