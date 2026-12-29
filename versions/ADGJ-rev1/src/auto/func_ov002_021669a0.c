/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 n);
void func_ov002_021669a0(Obj *param_1) {
    param_1->unk_152 = 0x36;
    {
        u8 *q     = (u8 *) param_1 + 0xb0;
        u32 four  = 4;
        *(u8 *) q = (u8) four;
    }
    func_0202649c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_02023610((u8 *) param_1, 0x18, 1);
    func_0202d6f8((u8 *) param_1, 3);
}
