/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021702e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020268cc(u8 *);
extern void func_02025b20(u8 *);
extern void func_02033dd4(u8 *);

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

void func_ov003_0216e388(u8 *param_1) {
    ((Obj *) param_1)->state = 21;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_020268cc(param_1);
    func_02025b20(param_1);
    func_02033dd4(param_1);
}
