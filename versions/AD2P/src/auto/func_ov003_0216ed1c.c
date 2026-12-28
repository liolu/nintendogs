/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170c7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020266f8(s32 a);
extern u8 func_02025bb0(s32 a);

u8 func_ov003_0216ed1c(Obj *param_1) {
    u8 uVar1;
    u8 *r;
    u32 v;

    param_1->unk_152 = 0x11;
    r                = (u8 *) (s32) param_1 + 147;
    v                = 2;
    *(u8 *) r        = (u8) v;
    func_020266f8((s32) param_1);
    uVar1 = func_02025bb0((s32) param_1);
    return uVar1;
}
