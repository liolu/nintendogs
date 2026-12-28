/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167b10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *);
extern u8 func_02025640(u8 *);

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

u8 func_ov003_02163af0(u8 *param_1) {
    ((Obj *) param_1)->state = 19;
    SwapByte(7, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02026a9c(param_1);
    return func_02025640(param_1);
}
