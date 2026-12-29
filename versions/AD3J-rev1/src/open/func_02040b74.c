/* compiler: 1.2/base */
/* func_020411c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern u64 func_020cf7d4(void);
extern void func_02040fb8(int p, u32 lo, u32 hi);
extern void func_020416f8(int p);

void func_02040b74(int param_1) {
    u64 uVar6;
    u32 v;
    s32 x;

    uVar6 = func_020cf7d4();
    func_02040fb8(param_1, (u32) uVar6, (u32) (uVar6 >> 32));
    v                                = *(u32 *) *(u32 *) &data_0214b484 * 0x10dcd + 1;
    x                                = (s16) (u16) (v & 0xfff);
    *(u32 *) *(u32 *) &data_0214b484 = v;
    *(u32 *) (param_1 + 0x2a0)       = ((u32) ((s32) (((s64) (s32) (x) * (s64) (s32) (81920) + 0x800) >> 12))) - 40960;
    *(u32 *) (param_1 + 0x2a4)       = 0;
    v                                = *(u32 *) *(u32 *) &data_0214b484 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214b484 = v;
    x                                = (s16) (u16) (v & 0xfff);
    *(u32 *) (param_1 + 0x2a8)       = ((u32) ((s32) (((s64) (s32) (x) * (s64) (s32) (81920) + 0x800) >> 12))) - 40960;
    func_020416f8(param_1);
    switch (*(s8 *) (param_1 + 0xa4)) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto S599;
        case 4:
            goto C4;
        case 5:
            goto C5;
        default:
            goto END;
    }
S599:
    *(s16 *) (param_1 + 0xe8) = 599;
    return;
C4:
    *(s16 *) (param_1 + 0xe8) = *(s8 *) (param_1 + 0x88) + 4;
    return;
C5:
    v                                = *(u32 *) *(u32 *) &data_0214b484 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214b484 = v;
    {
        s32 base                  = *(s8 *) (param_1 + 0x88) * 2 + 7;
        *(s16 *) (param_1 + 0xe8) = (s16) (base + (u16) (((u32) v << 16) >> 31));
    }
    return;
END:
    return;
}
