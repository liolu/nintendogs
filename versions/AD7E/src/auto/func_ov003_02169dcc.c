/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bd2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026544(s32 a);
extern u8 func_02025614(s32 a);
extern void func_0202db94(s32 a, s32 b);

void func_ov003_02169dcc(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x1d9;
    SwapByte(3, (u8 *) ((u8 *) param_1 + 145));
    func_02026544(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 7);
}
