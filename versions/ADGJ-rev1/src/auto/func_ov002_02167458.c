/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b81c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 b);
extern int func_02020844(u8 *p);

void func_ov002_02167458(Obj *param_1) {
    int r;
    param_1->unk_152         = 39;
    r                        = func_02020844((u8 *) param_1);
    param_1->unk_154         = (u16) r;
    *((u8 *) param_1 + 0xb0) = 4;
    func_0202649c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_02023610((u8 *) param_1, 3, 2);
    func_0202d6f8((u8 *) param_1, 3);
}
