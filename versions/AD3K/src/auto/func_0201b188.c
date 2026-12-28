/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201b198 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02021cf4(u32 p);
extern u8 func_02020618(u32 p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0201b188(u8 *param_1) {
    u8 *q;
    s16 val             = 348;
    q                   = param_1 + 256;
    ((Obj *) q)->unk_52 = val;
    q                   = param_1 + 147;
    SwapByte(5, (u8 *) q);
    func_02021cf4((u32) param_1);
    return func_02020618((u32) param_1);
}
