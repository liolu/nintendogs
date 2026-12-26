/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0201e170(u8 *param_1) {
    s32 iVar1;

    *(u16 *) (param_1 + 0x152) = 0x16f;
    SwapByte(4, (vu8 *) (param_1 + 0x97));
    func_02026b9c(param_1);
    func_02025538(param_1);
    iVar1 = *(s16 *) (data_0215a064 + 0x7a);
    if (iVar1 < 0 || *(s16 *) (data_021555f8 + 0x20) <= iVar1) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (data_021555f8 + iVar1 * 4 + 4);
    }
    if (iVar1 != 0) {
        if (*(s8 *) (param_1 + 0x88) == *(s16 *) (iVar1 + 0x98)) {
            *(u16 *) (param_1 + 0x156) = 1;
        }
        return;
    }
}
