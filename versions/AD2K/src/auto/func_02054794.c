/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02054ab4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_02021548(u8 *p);
extern void func_02020770(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02054794(u8 *param_1) {
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xec;
    SwapByte(1, (u8 *) (param_1 + 0x97));
    func_02021548(param_1);
    func_02020770(param_1);
    q                          = ((u32 *) data_02151e84);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
    func_0201e724(param_1, 0x3b, 1);
}
