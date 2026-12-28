/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02167074 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026bac(u8 *p);
extern void func_02025548(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov005_02165114(u8 *p) {
    ((Obj *) p)->unk_152 = 0x113;
    SwapByte(1, p + 151);
    func_02026bac(p);
    func_02025548(p);
    SwapByte(1, p + 178);
    return;
}
