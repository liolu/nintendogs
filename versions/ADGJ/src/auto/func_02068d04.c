/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020e0114 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u32 unk_08;
} Obj;

extern u32 _s32_div_f(u32 a, u32 b);
extern void func_020b04cc(void *p, u32 size);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline void SwapR0(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02068d04(u8 *param_1, s32 param_2, u8 param_3, u32 param_4, u32 param_5, u32 param_6) {
    u32 uVar2;
    u32 r;
    u32 kk;

    switch (param_2) {
        case 0:
            uVar2   = (param_5 << 14) >> 16;
            param_6 = param_6 >> 2;
            break;
        case 1:
            uVar2   = (param_5 << 15) >> 16;
            param_6 = param_6 >> 1;
            break;
        case 2:
            uVar2   = (param_5 << 13) >> 16;
            param_6 = param_6 >> 3;
            break;
        default:
            uVar2 = param_5;
            break;
    }
    SwapByte((u32) param_2, (u8 *) param_1);
    SwapR0(param_3, (u8 *) (param_1 + 1));
    kk                        = (__typeof__(kk)) (0x00ffb0ff);
    ((Obj *) param_1)->unk_02 = (u16) param_4;
    r                         = _s32_div_f(kk, param_4);
    ((Obj *) param_1)->unk_04 = (u16) r;
    ((Obj *) param_1)->unk_06 = (u16) uVar2;
    ((Obj *) param_1)->unk_08 = param_6;
    func_020b04cc(param_1, param_6 * 4 + 0xc);
}
