/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216dad0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_020266a0(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
extern void func_0202d6f8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216977c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x11;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    func_020266a0(param_1);
    func_0202554c(param_1);
    func_01ff832c(0xfffff4ca, param_1 + 0x18c, param_1 + 0x2a0, param_1 + 0x26c);
    func_01ff832c(0x701c, param_1 + 0x18c, param_1 + 0x2a0, param_1 + 0x278);
    func_01ff832c(0xffffe7fa, param_1 + 0x1a4, param_1 + 0x26c, param_1 + 0x26c);
    func_01ff832c(0xffff0fc4, param_1 + 0x1a4, param_1 + 0x278, param_1 + 0x278);
    func_0202d6f8(param_1, 0);
}
