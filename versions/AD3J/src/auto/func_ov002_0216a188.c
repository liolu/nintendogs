/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f6b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;
extern void func_0202f714(u8 *p);
extern void func_0202f238(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov002_0216a188(u8 *p) {
    ((Obj *) p)->unk_152 = 0x147;
    SwapByte(5, p + 0xac);
    func_0202f714(p);
    func_0202f238(p);
    SwapByte(2, p + 0xa1);
    return;
}
