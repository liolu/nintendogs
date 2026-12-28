/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cad8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *p);
extern u8 func_02020674(u8 *p);
extern void func_020271bc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216ab78(u8 *p) {
    ((Obj *) p)->unk_152 = 0x10c;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02021c7c(p);
    func_02020674(p);
    func_020271bc(p);
}
