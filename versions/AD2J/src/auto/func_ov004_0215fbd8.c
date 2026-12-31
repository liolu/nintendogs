/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02058bec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern void func_0202fe14(u8 *p);
extern u32 func_0202eec4(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov004_0215fbd8(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x15b;
    SwapB(5, param_1 + 0xac);
    SwapB(1, param_1 + 0xb2);
    SwapB(2, param_1 + 0xb0);
    func_0202fe14(param_1);
    return func_0202eec4(param_1);
}
