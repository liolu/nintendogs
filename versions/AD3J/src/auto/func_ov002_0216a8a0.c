/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fea0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb1];
    u8 unk_b1;
    u8 pad_b2[0x9e];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;

extern u32 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern void func_0202f4d0(u8 *p);
extern s32 func_02040314(u8 *p);

s32 func_ov002_0216a8a0(Obj *param_1) {
    u32 r;
    r                = func_020416fc((u8 *) param_1);
    param_1->unk_150 = (u16) r;
    param_1->unk_154 = 1;
    param_1->unk_b1  = 1;
    func_020302b4((u8 *) param_1);
    func_0202f4d0((u8 *) param_1);
    param_1->unk_188 |= 1;
    return func_02040314((u8 *) param_1);
}
