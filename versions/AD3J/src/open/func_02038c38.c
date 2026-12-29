/* compiler: 1.2/base */
/* func_0202f6ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_021520d0;
extern u32 data_0214a674;
extern u32 data_0214a670;
extern u32 data_021554c8;
extern void func_01ff8980(u8 *p);
extern void func_01ff832c(u32 a, u32 *b, u8 *c, u8 *d);
extern void func_02040934(u8 *p, u32 v);

void func_02038c38(u8 *param_1) {
    u32 loc[6];
    u8 *P;
    u8 *dst;
    loc[0] = *(u32 *) ((u8 *) &data_021520d0 + 0x4c);
    loc[1] = *(u32 *) ((u8 *) &data_021520d0 + 0x58);
    loc[2] = *(u32 *) ((u8 *) &data_021520d0 + 0x64);
    P      = *(u8 **) &data_0214a674;
    if (*(u32 *) (P + 0x60) == 0) {
        *(u32 *) (P + 0x60) = data_0214a670;
        dst                 = *(u8 **) &data_0214a674 + 0x64;
        *(T12 *) dst        = *(T12 *) (*(u8 **) ((u8 *) *(u32 *) &data_021554c8 + 0x1c) + 0x48);
        func_01ff8980(dst);
    }
    *(T12 *) (loc + 3) = *(T12 *) (*(u8 **) &data_0214a674 + 0x64);
    func_01ff832c(0x5000, loc, param_1 + 0x2a0, param_1 + 0x278);
    func_01ff832c(-0x3000, loc + 3, param_1 + 0x278, param_1 + 0x278);
    *(T12 *) (param_1 + 0x26c) = *(T12 *) (param_1 + 0x2a0);
    func_02040934(param_1, 0x200);
}
