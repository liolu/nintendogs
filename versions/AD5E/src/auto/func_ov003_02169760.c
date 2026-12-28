/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b6a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264e4(void *p);
extern void func_02025594(void *p);
extern void func_02023644(void *p, u32 a, u32 b);
extern void func_0202d804(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02169760(u8 *p) {
    ((Obj *) p)->unk_152 = 0x18b;
    ((Obj *) p)->unk_154 = 12;
    SwapByte(4, (u8 *) (p + 151));
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 7, 2);
    func_0202d804(p, 7);
}
