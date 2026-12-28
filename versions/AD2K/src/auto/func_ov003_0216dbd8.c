/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fb38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(void *p);
extern void func_02020674(void *p);
extern void func_0201e724(void *p, u32 a, u32 b);
extern void func_02028bf4(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216dbd8(u8 *p) {
    ((Obj *) p)->unk_152 = 0x55;
    SwapByte(4, (u8 *) (p + 151));
    func_020215c4(p);
    func_02020674(p);
    func_0201e724(p, 0x19, 1);
    func_02028bf4(p, 4);
}
