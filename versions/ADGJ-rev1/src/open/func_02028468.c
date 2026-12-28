/* compiler: 1.2/base */
/* func_0202874c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214b484;
extern u32 data_0214b480;
extern u32 data_02153720;
extern u32 data_02153704;
extern void func_01ff8980(void *p);
extern void func_02092ee8(u32 a, int *p, void *out);

void func_02028468(int param_1, int *param_2) {
    T3 tmp;
    u32 out[3];
    s32 k;
    u8 *R;
    u8 *P;
    u8 *Q;
    u8 *dst;

    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        P = *(u8 **) &data_0214b484;
        if (*(u32 *) (P + 0x60) == 0) {
            *(u32 *) (P + 0x60) = data_0214b480;
            R                   = *(u8 **) ((u8 *) *(u32 *) &data_02153720 + 0x1c);
            Q                   = *(u8 **) &data_0214b484;
            dst                 = Q + 0x64;
            *(T3 *) dst         = *(T3 *) (R + 0x48);
            func_01ff8980(dst);
        }
        P      = *(u8 **) &data_0214b484;
        tmp    = *(T3 *) (P + 0x64);
        k      = -0x3000 - *(s32 *) (*(u8 **) &data_02153704 + 0xc);
        out[0] = ((u32) ((s32) (((s64) (s32) (tmp.w[0]) * (s64) (s32) (k) + 0x800) >> 12)));
        out[1] = ((u32) ((s32) (((s64) (s32) (tmp.w[1]) * (s64) (s32) (k) + 0x800) >> 12)));
        out[2] = ((u32) ((s32) (((s64) (s32) (tmp.w[2]) * (s64) (s32) (k) + 0x800) >> 12)));
        func_02092ee8(data_0214b480, param_2, out);
        return;
    }
    R               = *(u8 **) ((u8 *) *(u32 *) &data_02153720 + 0x1c);
    *(T3 *) param_2 = *(T3 *) (R + 0x30);
}
