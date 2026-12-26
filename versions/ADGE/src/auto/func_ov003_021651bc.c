/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216711c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_021651bc(u8 *p) {
    ((Obj *) p)->unk_152 = 0x4c;
    ((Obj *) p)->unk_154 = 0x1a;
    SwapByte(5, p + 147);
    func_02026b9c(p);
    func_02025538(p);
    func_02020758(p);
}
