/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020599e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_020264e8(u8 *p);
extern void func_02025710(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020596c8(u8 *param_1) {
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xed;
    SwapByte(1, (u8 *) (param_1 + 151));
    func_020264e8(param_1);
    func_02025710(param_1);
    q                          = ((u32 *) data_0214fb88);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
}
