/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165f20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02163fc0(u8 *p) {
    ((Obj *) p)->unk_152 = 0x99;
    SwapByte(19, (u8 *) (p + 0x93));
    func_02026484(p);
    func_020257f4(p);
    func_02033e78(p);
}
