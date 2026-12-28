/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d724(u8 *p, u32 n);
void func_ov003_02166d20(Obj *param_1) {
    param_1->unk_152 = 0x36;
    {
        u8 *q     = (u8 *) param_1 + 0x97;
        u32 four  = 4;
        *(u8 *) q = (u8) four;
    }
    func_020264e4((u8 *) param_1);
    func_02025594((u8 *) param_1);
    func_02023644((u8 *) param_1, 0x18, 1);
    func_0202d724((u8 *) param_1, 3);
}
