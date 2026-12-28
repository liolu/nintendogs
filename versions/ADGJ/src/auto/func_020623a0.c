/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020304cc(u8 *a);
void func_0202efc0(u8 *a);
void func_020356fc(u8 *a);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_020623a0(u8 *param_1) {
    *(vu16 *) (param_1 + 0x150) = 0x78;
    SwapByte(1, (vu8 *) (param_1 + 0xb0));
    func_020304cc(param_1);
    func_0202efc0(param_1);
    func_020356fc(param_1);
}
