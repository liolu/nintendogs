/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164b94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202fdb4(s32 a);
extern void func_0202f124(s32 a);
extern void func_0203d6f4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021607cc(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 145;
    ((Obj *) param_1)->unk_156 = 20;
    SwapByte(19, (u8 *) (param_1 + 0xac));
    func_0202fdb4(param_1);
    func_0202f124(param_1);
    func_0203d6f4(param_1);
}
