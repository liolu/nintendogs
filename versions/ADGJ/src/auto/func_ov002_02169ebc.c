/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02026dac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_020304cc(u8 *p);
extern u8 func_0202f4d0(u8 *p);
u8 func_ov002_02169ebc(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x150;
    t                = (u8 *) param_1 + 0xac;
    v                = 10;
    *(u8 *) t        = (u8) v;
    func_020304cc((u8 *) param_1);
    uVar1 = func_0202f4d0((u8 *) param_1);
    return uVar1;
}
