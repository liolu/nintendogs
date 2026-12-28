/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026564(s32 a);
extern u8 func_02025614(s32 a);
extern void func_020236c4(s32 a, s32 b, s32 c);
extern void func_0202db94(s32 a, s32 b);

void func_ov003_0216ac48(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x37;
    SwapByte(4, (u8 *) ((u8 *) param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_020236c4(param_1, 0x18, 2);
    func_0202db94(param_1, 3);
}
