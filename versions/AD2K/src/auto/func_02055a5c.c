/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055d7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020333a8(u8 *p);
extern void func_02021a64(u8 *p);
extern void func_02020c80(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);

void func_02055a5c(u8 *param_1) {
    u32 uVar1;

    uVar1                      = func_020333a8(param_1);
    ((Obj *) param_1)->unk_152 = (u16) uVar1;
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_02021a64(param_1);
    func_02020c80(param_1);
    func_0201e724(param_1, 0x3e, 1);
}
