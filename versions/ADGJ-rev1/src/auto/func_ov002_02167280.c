/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216b6a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202649c(void *p);
extern void func_0202554c(void *p);
extern void func_02023610(void *p, u32 a, u32 b);
extern void func_0202d6f8(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02167280(u8 *p) {
    ((Obj *) p)->unk_150 = 0x18b;
    ((Obj *) p)->unk_152 = 12;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_0202649c(p);
    func_0202554c(p);
    func_02023610(p, 8, 2);
    func_0202d6f8(p, 8);
}
