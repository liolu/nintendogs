/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e048 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 data_02124e68[];
extern void func_0202674c(u8 *p);
extern void func_02025ba0(u8 *p);
extern u32 func_0200c488(u32 a, u32 b);

void func_ov003_0216c0e8(u8 *param_1)
{
    u8 *o;
    *(u16 *)(param_1 + 256 + 82) = 18;
    *(u16 *)(param_1 + 256 + 86) = 1;
    *(param_1 + 152) = 1;
    func_0202674c(param_1);
    func_02025ba0(param_1);
    *(vu32 *)(param_1 + 0x948) = *(vu32 *)(param_1 + 0x948) | 1;
    o = (u8 *)func_0200c488(9, 0);
    if (o == 0) {
        return;
    }
    *(T3 *)(param_1 + 0x26c) = *(T3 *)(o + 8);
    *(s32 *)(param_1 + 0x278) = *(s16 *)(data_02124e68 + (((s32)(u16)*(u16 *)(o + 4) >> 4) * 4)) * 10 + *(s32 *)(o + 8);
    *(u32 *)(param_1 + 0x27c) = *(u32 *)(o + 0xc);
    *(s32 *)(param_1 + 0x280) = *(s16 *)(data_02124e68 + ((((s32)(u16)*(u16 *)(o + 4) >> 4) * 2 + 1) * 2)) * 10 + *(s32 *)(o + 0x10);
}
