/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e2c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;
extern void func_020304a8(u8 *p);
extern u8 func_0202ee0c(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov003_02167a94(u8 *p) {
    ((Obj *) p)->unk_152 = 0x17d;
    SwapByte(5, p + 0xac);
    func_020304a8(p);
    return func_0202ee0c(p);
}
