/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b80c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0201b838(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021698ac(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x6d;
    SwapByte(13, (u8 *) (param_1 + 147));
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0201b838(param_1);
}
