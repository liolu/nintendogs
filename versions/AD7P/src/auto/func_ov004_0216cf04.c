/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216cfe4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

void func_02026bf8(u8 *p);
u8 func_0202555c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_ov004_0216cf04(u8 *param_1) {
    u32 k;
    u8 *q;
    k                   = 0x20b;
    q                   = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02026bf8(param_1);
    return func_0202555c(param_1);
}
