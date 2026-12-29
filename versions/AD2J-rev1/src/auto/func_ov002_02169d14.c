/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d984 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02026704(u8 *p);
extern u8 func_020255f8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov002_02169d14(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(2, (u8 *) (param_1 + 0xac));
    func_02026704(param_1);
    return func_020255f8(param_1);
}
