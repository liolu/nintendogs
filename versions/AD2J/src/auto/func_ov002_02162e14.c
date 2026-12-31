/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021671d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02162e14(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x18a;
    ((Obj *) param_1)->unk_152 = 0x13;
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 7);
}
