/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02167068 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb0];
    u8 unk_b0;
    u8 pad_b1[0x9f];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
} Obj;

extern void func_0202fe14(s32 p);
extern void func_0202eec4(s32 p);
extern void func_02037070(s32 p, s32 b);

void func_ov002_02163a70(Obj *param_1) {
    param_1->unk_150 = 0x1b4;
    param_1->unk_154 = 6;
    param_1->unk_b0  = 1;
    func_0202fe14((s32) param_1);
    func_0202eec4((s32) param_1);
    func_02037070((s32) param_1, 3);
}
