/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

extern void func_02026504(u8 *p);
extern void func_02025874(u8 *p);
extern void func_02034208(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021659e8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x91;
    ((Obj *) param_1)->unk_156 = 0xe;
    SwapByte(19, (u8 *) (param_1 + 0x93));
    func_02026504(param_1);
    func_02025874(param_1);
    func_02034208(param_1);
}
