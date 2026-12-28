/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021703e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020266f8(u8 *);
extern void func_02025b30(u8 *);
extern void func_020340f4(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02170248(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x11;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_020266f8(param_1);
    func_02025b30(param_1);
    func_020340f4(param_1);
}
