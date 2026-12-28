/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a6d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02025e34(u8 *p);
extern u8 func_02025bb0(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_0205a6d0(u8 *p) {
    ((Obj *) p)->unk_152 = 0x167;
    SwapB(2, (u8 *) (p + 0x93));
    func_02025e34(p);
    return func_02025bb0(p);
}
