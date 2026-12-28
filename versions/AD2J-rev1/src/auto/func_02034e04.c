/* compiler: 1.2/base */
/* func_020352e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_02153720;
extern u16 data_02124ae0[];
extern s16 func_02069878(u32 a, u32 b);
extern void func_ov002_0218a430(u8 *p);
extern void func_ov002_02196268(u8 *p, s32 f);

void func_02034e04(u8 *param_1) {
    T12 loc;
    s32 iVar3;
    s32 k;
    s16 sVar2;
    s32 f;

    loc                        = *(T12 *) (*(u8 **) (*(u8 **) &data_02153720 + 0x1c) + 72);
    sVar2                      = func_02069878(loc.w[0], loc.w[2]);
    k                          = sVar2 >> 4;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) + ((s16 *) data_02124ae0)[k * 2] * 12;
    *(s32 *) (param_1 + 0x2a8) = *(s32 *) (param_1 + 0x2a8) + ((s16 *) data_02124ae0)[k * 2 + 1] * 12;
    iVar3                      = *(s16 *) (param_1 + 0xe8);
    if (iVar3 >= 0x35e && iVar3 <= 0x37b) {
        func_ov002_0218a430(param_1);
        return;
    }
    if (iVar3 >= 0x386 && iVar3 <= 0x39b) {
        func_ov002_0218a430(param_1);
        return;
    }
    if (iVar3 < 0x412) {
        return;
    }
    if (iVar3 > 0x41b) {
        return;
    }
    f = *(s32 *) (param_1 + 0x954);
    if (f == 0) {
        return;
    }
    func_ov002_02196268(param_1, f);
}
