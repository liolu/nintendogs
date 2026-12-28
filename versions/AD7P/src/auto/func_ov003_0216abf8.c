/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216acd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026564(void *p);
extern void func_02025614(void *p);
extern void func_020236c4(void *p, u32 a, u32 b);
extern void func_0202db94(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216abf8(u8 *p) {
    ((Obj *) p)->unk_152 = 0x55;
    SwapByte(4, (u8 *) (p + 151));
    func_02026564(p);
    func_02025614(p);
    func_020236c4(p, 0x19, 1);
    func_0202db94(p, 4);
}
