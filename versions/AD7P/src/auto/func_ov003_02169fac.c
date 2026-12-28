/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a08c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026544(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 x);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02169fac(u8 *p) {
    ((Obj *) p)->unk_152 = 0x1b8;
    SwapByte(13, p + 0x93);
    SwapByte(3, p + 0x91);
    func_02026544(p);
    func_02025614(p);
    func_0202db94(p, 3);
}
