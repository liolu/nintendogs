/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216acd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202649c(void *p);
extern void func_0202554c(void *p);
extern void func_02023610(void *p, u32 a, u32 b);
extern void func_0202d6f8(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02166900(u8 *p) {
    ((Obj *) p)->unk_152 = 0x55;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_0202649c(p);
    func_0202554c(p);
    func_02023610(p, 0x19, 1);
    func_0202d6f8(p, 4);
}
