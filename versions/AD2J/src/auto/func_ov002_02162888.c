/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058bec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_020304cc(u8 *p);
extern u32 func_0202eec4(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov002_02162888(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x105;
    SwapB(10, param_1 + 0xac);
    SwapB(1, param_1 + 0xb0);
    func_020304cc(param_1);
    return func_0202eec4(param_1);
}
