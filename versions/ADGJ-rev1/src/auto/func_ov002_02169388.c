/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02169388(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x215;
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 0);
}
