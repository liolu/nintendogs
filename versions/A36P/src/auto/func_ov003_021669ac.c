/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021669ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern void func_02025548(u8 *p);
extern void func_02020768(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021669ac(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x6d;
    SwapByte(13, (u8 *) (param_1 + 147));
    func_02026bac(param_1);
    func_02025548(param_1);
    func_02020768(param_1);
}
