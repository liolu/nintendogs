/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165fb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02026504(u8 *p);
void func_020258d0(u8 *p);
void func_02034208(u8 *p);

void func_ov003_02165ed8(u8 *param_1) {
    u16 k               = 151;
    u8 *q               = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(19, param_1 + 147);
    func_02026504(param_1);
    func_020258d0(param_1);
    func_02034208(param_1);
}
