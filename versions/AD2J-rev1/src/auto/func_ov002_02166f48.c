/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_020207ec(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, s32 n);

void func_ov002_02166f48(u8 *param_1) {
    u32 v;

    ((Obj *) param_1)->unk_152 = 0x18b;
    param_1[0xac]              = 14;
    v                          = func_020207ec(param_1);
    param_1[0xa8]              = (u8) v;
    param_1[0xb0]              = 1;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 8);
}
