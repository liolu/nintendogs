/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_021721a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021bd8(u8 *);
extern u8 func_02020c80(u8 *);

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov004_02170244(u8 *param_1) {
    ((Obj *) param_1)->state = 336;
    SwapByte(10, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02021bd8(param_1);
    return func_02020c80(param_1);
}
