/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021666a8(u8 *p) {
    ((Obj *) p)->unk_152 = 0x18a;
    SwapByte(14, (u8 *) (p + 0x93));
    func_02026c1c(p);
    func_020255b8(p);
    func_020207d8(p);
}
