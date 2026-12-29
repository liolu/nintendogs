/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x50];
    u16 unk_52;
} Obj;
extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);
extern void func_02020788(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov002_02163134(u8 *p) {
    u32 w               = 0x15b;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(10, p + 0xac);
    func_02026b54(p);
    func_020254f0(p);
    func_02020788(p);
}
