/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167250 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *);
extern u8 func_02025a74(u8 *);
extern void func_02020758(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02165310(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x29;
    SwapByte(5, param_1 + 147);
    func_02026b9c(param_1);
    func_02025a74(param_1);
    func_02020758(param_1);
}
