/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216db70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026768(u8 *p);
extern void func_02025614(u8 *p);
extern void func_01ff832c(u32 a, s32 *b, s32 *c, s32 *d);
extern void func_0202db94(u8 *p, s32 b);

void func_ov003_0216da90(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    param_1[147]               = 5;
    func_02026768(param_1);
    func_02025614(param_1);
    func_01ff832c(0xfffff4ca, (s32 *) (param_1 + 396), (s32 *) (param_1 + 672), (s32 *) (param_1 + 620));
    func_01ff832c(0x701c, (s32 *) (param_1 + 396), (s32 *) (param_1 + 672), (s32 *) (param_1 + 632));
    func_01ff832c(0xffffe7fa, (s32 *) (param_1 + 420), (s32 *) (param_1 + 620), (s32 *) (param_1 + 620));
    func_01ff832c(0xffff0fc4, (s32 *) (param_1 + 420), (s32 *) (param_1 + 632), (s32 *) (param_1 + 632));
    func_0202db94(param_1, 0);
}
