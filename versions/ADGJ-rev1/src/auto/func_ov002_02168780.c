/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cb80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_0202649c(u8 *p);
void func_0202554c(u8 *p);
void func_02023610(u8 *p, s32 a, s32 b);
void func_02023570(u8 *p, s32 a, s32 b);
void func_0202d6f8(u8 *p, s32 v);

void func_ov002_02168780(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 42;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 3, 1);
    func_02023570(param_1, 3, 1);
    func_0202d6f8(param_1, 3);
}
