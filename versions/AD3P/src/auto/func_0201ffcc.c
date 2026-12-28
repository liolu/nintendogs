/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201ffcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c24(u8 *p);
extern void func_02025548(u8 *p);
extern void func_02023654(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201ffcc(u8 *p) {
    ((Obj *) p)->unk_152 = 0x113;
    SwapByte(4, (u8 *) (p + 0x97));
    func_02026c24(p);
    func_02025548(p);
    func_02023654(p, 0x34, 1);
}
