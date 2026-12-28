/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f758 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02025de4(u8 *);
extern void func_02025908(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216d7f8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x148;
    SwapByte(5, param_1 + 147);
    func_02025de4(param_1);
    func_02025908(param_1);
    SwapByte(2, param_1 + 178);
    return;
}
