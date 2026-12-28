/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216cee8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026870(u8 *p);
extern u8 func_02025c20(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_0216ce08(u8 *p) {
    u8 old;
    ((Obj *) p)->unk_152 = 0x16;
    ((Obj *) p)->unk_154 = 0xb;
    SwapByte(2, (u8 *) (p + 0x97));
    func_02026870(p);
    func_02025c20(p);
    old = SwapByte(1, (u8 *) (p + 0xb2));
}
