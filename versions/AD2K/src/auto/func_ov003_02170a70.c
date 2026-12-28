/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021729d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020217c8(u8 *p);
extern void func_02020674(u8 *p);
extern void func_01ffdde8(u32 a, s32 *b, s32 *c, s32 *d);
extern void func_02028bf4(u8 *p, s32 b);

void func_ov003_02170a70(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    param_1[147]               = 5;
    func_020217c8(param_1);
    func_02020674(param_1);
    func_01ffdde8(0xfffff4ca, (s32 *) (param_1 + 396), (s32 *) (param_1 + 672), (s32 *) (param_1 + 620));
    func_01ffdde8(0x701c, (s32 *) (param_1 + 396), (s32 *) (param_1 + 672), (s32 *) (param_1 + 632));
    func_01ffdde8(0xffffe7fa, (s32 *) (param_1 + 420), (s32 *) (param_1 + 620), (s32 *) (param_1 + 620));
    func_01ffdde8(0xffff0fc4, (s32 *) (param_1 + 420), (s32 *) (param_1 + 632), (s32 *) (param_1 + 632));
    func_02028bf4(param_1, 0);
}
