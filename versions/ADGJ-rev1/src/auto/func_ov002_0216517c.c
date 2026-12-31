/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216517c(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x15b;
    SwapByte(6, (u8 *) (param_1 + 0xac));
    SwapByte(1, (u8 *) (param_1 + 0xb2));
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 0);
}
