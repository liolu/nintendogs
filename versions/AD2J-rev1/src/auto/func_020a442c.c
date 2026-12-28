/* compiler: 1.2/base */
/* func_020fcf7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

typedef u8 *PU8;

u64 func_02080f5c(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_020a4fbc(void);
void func_020a3e5c(void);
void func_020a4580(void);
void func_020a9b78(u8 *p);
void func_020a4d18(void);
void func_020a47a0(void);

void func_020a442c(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    u8 *base;

    lVar11 = func_02080f5c();
    diff   = 0;
    {
        u8 *Q = data_02153740 + 0x3000;
        old   = *(u64 *) (Q + 0x4bc);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = *(PU8 volatile *) &data_02153740;
    {
        u8 *Q2                = base + 0x3000;
        *(u64 *) (Q2 + 0x4bc) = lVar11;
    }
    uVar12                           = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12                           = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    *(u32 *) (base + 0x3000 + 0x4c4) = ((u32) uVar12 << 12) / 1000;
    if (*(s32 *) (data_02153740 + 0xb0) == 0) {
        func_020a4fbc();
        func_020a3e5c();
        *(u32 *) (data_02153740 + 0x3530) = 0;
        *(u32 *) (data_02153740 + 0x3534) = 0;
        *(u32 *) (data_02153740 + 0x34e4) = 0;
        *(u32 *) (data_02153740 + 0x3528) = 0;
        *(u32 *) (data_02153740 + 0x352c) = 0;
        func_020a4580();
        func_020a9b78(data_02153740 + 0x3c98);
        func_020a4d18();
        func_020a47a0();
        return;
    }
}
