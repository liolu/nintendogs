/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02026dac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_020302b4(u8 *p);
extern u8 func_0202f4d0(u8 *p);
u8 func_ov003_02167f4c(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x140;
    t                = (u8 *) param_1 + 0xbf;
    v                = 1;
    *(u8 *) t        = (u8) v;
    func_020302b4((u8 *) param_1);
    uVar1 = func_0202f4d0((u8 *) param_1);
    return uVar1;
}
