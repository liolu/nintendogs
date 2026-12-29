/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e830 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bcc(u8 *);
extern u8 func_020254f0(u8 *);

typedef struct {
    u8 unk_00[0x90];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
    u16 field2;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov002_0216a438(u8 *param_1) {
    ((Obj *) param_1)->state  = 39;
    ((Obj *) param_1)->field2 = 37;
    SwapByte(9, param_1 + 0xac);
    func_02026bcc(param_1);
    return func_020254f0(param_1);
}
