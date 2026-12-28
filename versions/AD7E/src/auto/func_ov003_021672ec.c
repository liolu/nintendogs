/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216924c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c1c(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021672ec(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 352;
    SwapByte(5, (u8 *) (param_1 + 147));
    func_02026c1c(param_1);
    func_020255b8(param_1);
    func_020207d8(param_1);
}
