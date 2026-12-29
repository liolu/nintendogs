/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02025d9c(u8 *);
extern void func_020258c0(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216b308(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x148;
    SwapByte(5, param_1 + 0xac);
    func_02025d9c(param_1);
    func_020258c0(param_1);
    SwapByte(2, param_1 + 0xa1);
    return;
}
