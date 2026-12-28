/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f6d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02025de4(u8 *p);
extern void func_02025538(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_0216d770(u8 *p) {
    ((Obj *) p)->unk_152 = 0x14a;
    SwapByte(5, p + 147);
    func_02025de4(p);
    func_02025538(p);
    SwapByte(2, p + 178);
    return;
}
