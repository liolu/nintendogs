/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0215f9d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *func_ov019_0215ad78(u8 *obj);
extern void func_02066f88(u8 *obj);
extern s16 data_02124e68[];

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }


void func_ov019_0215da74(u8 *param_1)
{
    u8 *iVar3;
    s32 t1;
    s32 n;

    iVar3 = func_ov019_0215ad78(param_1);
    if (iVar3 != 0) {
        *(u32 *)(iVar3 + 0x24) = 0x29;
        *(u32 *)(iVar3 + 0x28) = 0x29;
        *(u32 *)(iVar3 + 0x2c) = 0x29;
    }
    iVar3 = func_ov019_0215ad78(param_1);
    if (iVar3 != 0) {
        *(u16 *)(iVar3 + 0x20) = *(u16 *)(iVar3 + 0x20) & ~1;
        SwapByte(iVar3[1] & ~1, iVar3 + 1);
    }
    n = ((s32)*(s16 *)(param_1 + 0x1c) - 3) * 0x1000 >> 4;
    t1 = *(s16 *)((u8 *)data_02124e68 + n * 4);
    *(s32 *)(param_1 + 0x3c) = ((s32)(((s64)(t1) * (0x1405) + 0x800) >> 12));
    *(s32 *)(param_1 + 0x40) = 0x6000;
    n = ((s32)*(s16 *)(param_1 + 0x1c) - 3) * 0x1000 >> 4;
    *(s32 *)(param_1 + 0x44) = ((s32)(((s64)(data_02124e68[n * 2 + 1]) * (0x1405) + 0x800) >> 12)) + 0xfffe159f;
    func_02066f88(param_1 + 0x48);
}
