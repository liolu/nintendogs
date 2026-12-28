/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055474 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202182c(u8 *p);
extern void func_02020884(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02055154(u8 *p) {
    ((Obj *) p)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (p + 0x93));
    func_0202182c(p);
    func_02020884(p);
    func_0201e724(p, 0x3a, 1);
}
