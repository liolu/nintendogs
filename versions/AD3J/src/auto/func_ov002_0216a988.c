/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ff88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;

extern void func_02030018(u8 *p);
extern void func_0202f4d0(u8 *p);
extern u8 func_02040314(u8 *p);

u8 func_ov002_0216a988(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_150 = 17;
    ((Obj *) param_1)->unk_154 = 1;
    param_1[0xb1]              = 1;
    func_02030018(param_1);
    func_0202f4d0(param_1);
    flags                      = ((Obj *) param_1)->unk_188;
    ((Obj *) param_1)->unk_188 = flags | 1;
    return func_02040314(param_1);
}
