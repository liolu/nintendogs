/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205911c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *);
extern void func_02025690(u8 *);
extern void func_0202bdcc(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02058dfc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 82;
    SwapByte(1, param_1 + 151);
    func_02026b9c(param_1);
    func_02025690(param_1);
    func_0202bdcc(param_1);
}
