/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216f620_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xdc];
    s16 unk_dc;
    u8 unk_de[0x2];
    u32 unk_e0;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_ov004_0216e368(s32 a);
extern u32 func_020281a0(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_0216f480(u8 *param_1) {
    s32 iVar2;
    T3 loc;
    s32 uVar3;
    u8 *q;
    u32 zero;

    iVar2 = func_ov004_0216e368(((Obj *) param_1)->unk_dc);
    if (iVar2 != 0) {
        uVar3    = func_020281a0(iVar2);
        loc.w[0] = ((u32) ((((s64) uVar3 * (-24576)) + 0x800) >> 12));
        uVar3    = func_020281a0(iVar2);
        loc.w[1] = ((u32) ((((s64) uVar3 * (24576)) + 0x800) >> 12));
        loc.w[2] = 0x1000;
    } else {
        loc.w[0] = 0xffffa000;
        loc.w[1] = 0x6000;
        loc.w[2] = 0x1000;
    }
    zero                      = 0;
    q                         = param_1 + 0xa4;
    ((Obj *) param_1)->unk_e0 = zero;
    SwapByte(zero, q);
    *(T3 *) (param_1 + 0xa8) = loc;
}
