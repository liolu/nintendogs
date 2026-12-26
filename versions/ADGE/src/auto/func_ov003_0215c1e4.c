/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215e144 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { s32 a, b, c; } T3;

void func_020264e4(u8 *p);
void func_02025594(u8 *p);
void func_0202d6e0(u8 *p, u32 a);
u32 func_02028120(u8 *p);
void func_020093f8(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_02023580(u8 *p);
void func_0208ff8c(u32 a);

void func_ov003_0215c1e4(u8 *param_1)
{
    T3 loc;
    u32 uVar1;
    s64 t;

    *(u16 *)(param_1 + 0x152) = 0x4f;
    *(u16 *)(param_1 + 0x154) = 0x43;
    *(u8 *)(param_1 + 0x97) = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 4);
    loc = *(T3 *)(param_1 + 0x2dc);
    uVar1 = func_02028120(param_1);
    t = (s64)(s32)uVar1 * (s64)0x1ccd + 0x800;
    loc.b = loc.b + (s32)((u64)t >> 12);
    *(T3 *)(param_1 + 0x490) = loc;
    func_020093f8(param_1, 0x4f, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x49, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x4a, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x4b, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x4c, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x4d, 0, (s32 *)&loc, 1);
    func_020093f8(param_1, 0x4e, 0, (s32 *)&loc, 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
