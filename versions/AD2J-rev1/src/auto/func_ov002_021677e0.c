/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b8c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;
extern u32 func_020208b4(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

void func_ov002_021677e0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 25;
    ((Obj *) param_1)->unk_154 = (u16) func_020208b4(param_1);
    param_1[0xb0]              = 4;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 1);
}
