/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021676fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a048;
extern void func_02026a9c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_020285d8(u8 *p, u32 *a, u32 *b);
extern s32 func_02067c34(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_02033dd4(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }


void func_ov003_0216579c(u8 *param_1)
{
    s32 iVar3;
    s32 iVar4;
    s32 t0, t1;

    *(u16 *)(param_1 + 0x152) = 0x13;
    SwapByte(5, param_1 + 0x93);
    SwapByte(1, param_1 + 0x98);
    func_02026a9c(param_1);
    func_02025538(param_1);
    func_020285d8(param_1, (u32 *)(param_1 + 0x26c), 0);
    t1 = *(s32 *)(param_1 + 0x274);
    t0 = *(s32 *)(param_1 + 0x26c);
    iVar4 = *(s32 *)(data_0215a048 + 0xc);
    iVar3 = func_02067c34(((s32)(((s64)(t0) * (t0) + 0x800) >> 12)) + ((s32)(((s64)(t1) * (t1) + 0x800) >> 12)));
    iVar3 = func_01ff8958(iVar4 - 0x18000, iVar3);
    *(s32 *)(param_1 + 0x26c) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x26c)) + 0x800) >> 12));
    *(s32 *)(param_1 + 0x274) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x274)) + 0x800) >> 12));
    func_02033dd4(param_1);
}
