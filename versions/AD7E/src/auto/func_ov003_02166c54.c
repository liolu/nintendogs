/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168bb4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_02166c54(u8 *p) {
    u32 w               = 0x68;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(13, p + 147);
    func_02026c1c(p);
    func_020255b8(p);
    func_020207d8(p);
}
