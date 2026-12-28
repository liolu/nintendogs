/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c9c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216aa68(u8 *p) {
    ((Obj *) p)->unk_152 = 0x26;
    SwapByte(4, (u8 *) (p + 0x97));
    func_02026564(p);
    func_02025614(p);
    func_0202db94(p, 1);
}
