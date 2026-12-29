/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216aed8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x354];
    u32 unk_484;
} Obj;
extern void func_02026a54(u8 *p);
extern u8 func_02025b58(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_02169054(u8 *p) {
    ((Obj *) p)->unk_152 = 0x13;
    SwapByte(5, p + 0xac);
    SwapByte(1, p + 0xb1);
    func_02026a54(p);
    func_02025b58(p);
    ((Obj *) p)->unk_484 = 0;
}
