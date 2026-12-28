/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201b640 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02021cf4(u8 *p);
extern u8 func_02020618(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_0201b630(u8 *p) {
    ((Obj *) p)->unk_152 = 0x6a;
    SwapByte(10, p + 147);
    func_02021cf4(p);
    return func_02020618(p);
}
