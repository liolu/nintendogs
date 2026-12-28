/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020595d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_02026478(u8 *p);
extern void func_020256a0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020592b0(u8 *param_1) {
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xf4;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    SwapByte(1, (u8 *) (param_1 + 0x97));
    func_02026478(param_1);
    func_020256a0(param_1);
    q                          = ((u32 *) data_0214f384);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
}
