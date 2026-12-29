/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b100 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_020207ec(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

void func_ov002_02166d2c(u8 *param_1) {
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x70;
    param_1[0xac]              = 14;
    uVar1                      = func_020207ec(param_1);
    param_1[0xa9]              = (u8) uVar1;
    param_1[0xb0]              = 1;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 5);
}
