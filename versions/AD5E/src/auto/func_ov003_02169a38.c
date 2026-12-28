/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b998 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02169a38(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x18c;
    ((Obj *) param_1)->unk_154 = 0x11;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
