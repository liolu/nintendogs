/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02168228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb0];
    u8 unk_b0;
    u8 pad_b1[0x9f];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
} Obj;

extern void func_0202649c(s32 p);
extern void func_0202554c(s32 p);
extern void func_0202d6f8(s32 p, s32 b);

void func_ov002_02164c30(Obj *param_1) {
    param_1->unk_150 = 0x1b4;
    param_1->unk_154 = 6;
    param_1->unk_b0  = 1;
    func_0202649c((s32) param_1);
    func_0202554c((s32) param_1);
    func_0202d6f8((s32) param_1, 3);
}
