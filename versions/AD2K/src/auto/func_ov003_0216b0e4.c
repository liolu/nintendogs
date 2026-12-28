/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x330];
    u32 unk_484;
} Obj;

extern void func_02021548(u8 *);
extern u8 func_02020674(u8 *);
extern void func_020271bc(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216b0e4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xf6;
    SwapByte(1, param_1 + 151);
    func_02021548(param_1);
    func_02020674(param_1);
    ((Obj *) param_1)->unk_484 = 0;
    func_020271bc(param_1);
}
