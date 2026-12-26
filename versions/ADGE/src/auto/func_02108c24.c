/* compiler: 1.2/base */
/* func_020f6fd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;

extern u8 *data_02159e70;
extern void func_0206a3c0(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_02108c24(s32 *param_1) {
    if (((Obj *) data_02159e70)->unk_ac == 1) {
        *(vu32 *) 0x04001000 = *(vu32 *) 0x04001000 & ~0x1200;
    } else {
        *(vu32 *) 0x04001000 = *(vu32 *) 0x04001000 | 0x1200;
    }
    *(vu32 *) 0x04001014 = 0x01ff0000 & ((u32) ((-param_1[3]) >> 12) << 16);
    if (param_1[0] == 0 || param_1[0] == 4) {
        func_0206a3c0(0x04001050, 0x12, 6, param_1[4] >> 12, 16 - (param_1[4] >> 12));
    }
    if (param_1[0] != 0 && param_1[0] != 4) {
        return;
    }
    {
        u32 v = (*(vu16 *) 0x04001048 & ~0x3f) | 0x1f;
        v |= 0x20;
        *(vu16 *) 0x04001048 = v;
    }
    {
        u32 v = (*(vu16 *) 0x04001048 & ~0x3f00) | 0x1f00;
        v |= 0x2000;
        *(vu16 *) 0x04001048 = v;
    }
    {
        u32 v = (*(vu16 *) 0x0400104a & ~0x3f) | 0x1d;
        v |= 0x20;
        *(vu16 *) 0x0400104a = v;
    }
    {
        s32 y1               = param_1[3] >> 12;
        *(vu16 *) 0x04001040 = 0x96;
        *(vu16 *) 0x04001044 = ((y1 << 8) & 0xff00) | 0xc0;
    }
    {
        s32 y1               = param_1[3] >> 12;
        *(vu16 *) 0x04001042 = 0x6400;
        *(vu16 *) 0x04001046 = ((y1 << 8) & 0xff00) | 0xc0;
    }
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0xe000) | 0x6000;
}
