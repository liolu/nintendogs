/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218bc08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov003_02189e10(u8 *p, s32 a, s32 b, s32 c, s32 d);
extern s32 func_02039588(u8 *p);
extern s32 func_020395c4(u8 *p);
extern s32 func_02039600(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_0203968c(u8 *p);
extern s32 func_020396cc(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02189ca8(u8 *param_1, s32 param_2)
{
    s32 uVar2;

    switch (*(s8 *)(param_1 + 0x8b)) {
    case 5:
        uVar2 = func_ov003_02189e10(param_1, param_2, 60, 200, 2);
        if (uVar2 != 0) {
            (u32)uVar2; return;
        }
        (u32)func_02039588(param_1); return;
    case 4:
        uVar2 = func_ov003_02189e10(param_1, param_2, 60, 50, 1);
        if (uVar2 != 0) {
            (u32)uVar2; return;
        }
        (u32)func_020395c4(param_1); return;
    case 3:
        (u32)func_02039600(param_1); return;
    case 2:
        if (*(u16 *)(param_1 + 0x11e) > 20) {
            func_0203e5ac(param_1, 2, 16);
        } else {
            func_0203e5ac(param_1, 2, 3);
        }
        (u32)SwapByte(1, (vu8 *)(param_1 + 0x97)); return;
    case 1:
        uVar2 = func_ov003_02189e10(param_1, param_2, 30, 6, 0);
        if (uVar2 != 0) {
            (u32)uVar2; return;
        }
        (u32)func_0203968c(param_1); return;
    case 0:
        uVar2 = func_ov003_02189e10(param_1, param_2, 60, 12, 0);
        if (uVar2 != 0) {
            (u32)uVar2; return;
        }
        (u32)func_020396cc(param_1); return;
    default:
        break;
    }
}
