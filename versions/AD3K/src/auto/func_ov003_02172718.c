/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02174678 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202182c(u8 *);
extern void func_02020a44(u8 *);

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

void func_ov003_02172718(u8 *param_1) {
    ((Obj *) param_1)->state = 0x142;
    SwapByte(7, param_1 + 147);
    SwapByte(5, param_1 + 152);
    SwapByte(1, param_1 + 171);
    func_0202182c(param_1);
    func_02020a44(param_1);
    SwapByte(2, param_1 + 178);
    return;
}
