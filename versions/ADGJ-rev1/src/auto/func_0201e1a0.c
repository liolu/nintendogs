/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e180 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern u8 *data_02156080;
extern void func_02026b54(u8 *p);
extern void func_020254f0(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0201e1a0(u8 *param_1) {
    s32 iVar1;

    *(u16 *) (param_1 + 0x150) = 0x16e;
    SwapByte(4, (vu8 *) (param_1 + 0xb0));
    func_02026b54(param_1);
    func_020254f0(param_1);
    iVar1 = *(s16 *) (data_02153720 + 0x7a);
    if (iVar1 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar1) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (data_02156080 + iVar1 * 4 + 4);
    }
    if (iVar1 != 0) {
        if (*(s8 *) (param_1 + 0x88) == *(s16 *) (iVar1 + 0x98)) {
            *(u16 *) (param_1 + 0x154) = 1;
        }
        return;
    }
}
