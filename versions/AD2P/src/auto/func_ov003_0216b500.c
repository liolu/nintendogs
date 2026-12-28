/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d460 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(void *p);
extern void func_020255a4(void *p);
extern void func_02023654(void *p, u32 a, u32 b);
extern void func_0202db24(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216b500(u8 *p) {
    ((Obj *) p)->unk_152 = 0x18b;
    ((Obj *) p)->unk_154 = 12;
    SwapByte(4, (u8 *) (p + 151));
    func_020264f4(p);
    func_020255a4(p);
    func_02023654(p, 7, 2);
    func_0202db24(p, 7);
}
