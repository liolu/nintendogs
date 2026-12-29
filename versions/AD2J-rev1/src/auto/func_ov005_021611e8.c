/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058fec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_02026b54(u8 *p);
extern u8 func_020253dc(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov005_021611e8(u8 *p) {
    ((Obj *) p)->unk_152 = 0;
    SwapByte(2, p + 0xb0);
    SwapByte(1, p + 0xbf);
    func_02026b54(p);
    return func_020253dc(p);
}
