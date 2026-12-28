/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168ad8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x216;
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 0);
}
