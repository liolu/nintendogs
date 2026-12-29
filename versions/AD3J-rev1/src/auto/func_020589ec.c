/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b54(u8 *a);
void func_02025648(u8 *a);
void func_0202bd84(u8 *a);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_020589ec(u8 *param_1) {
    *(vu16 *) (param_1 + 0x150) = 0x7a;
    SwapByte(1, (vu8 *) (param_1 + 0xb0));
    func_02026b54(param_1);
    func_02025648(param_1);
    func_0202bd84(param_1);
}
