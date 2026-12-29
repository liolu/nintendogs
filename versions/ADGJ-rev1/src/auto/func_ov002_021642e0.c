/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216869c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, s32 a);

void func_ov002_021642e0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 120;
    param_1[0xb0]              = 1;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 5);
}
