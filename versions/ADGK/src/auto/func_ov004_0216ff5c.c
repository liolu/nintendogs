/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02171ebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c58(u8 *p);
extern u8 func_020205bc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov004_0216ff5c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x17e;
    SwapByte(5, (u8 *) (param_1 + 147));
    func_02021c58(param_1);
    return func_020205bc(param_1);
}
