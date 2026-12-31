/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216c688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 v);

void func_ov002_021682e8(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x71;
    ((Obj *) param_1)->unk_152 = 0x30;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 3;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 6, 1);
    func_0202d6f8(param_1, 6);
}
