/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059388 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_02026bac(u8 *p);
extern u8 func_020256a0(u8 *p);
extern void func_0202c0ec(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_02059068(u8 *p) {
    u32 w               = 0x7b;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(1, p + 151);
    func_02026bac(p);
    func_020256a0(p);
    func_0202c0ec(p);
}
