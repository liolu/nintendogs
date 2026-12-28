/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168ad0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c1c(s32 a);
extern void func_020255b8(s32 a);
extern void func_020207d8(s32 a);

void func_ov003_02166b70(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 105;
    r                = (u8 *) (s32) param_1 + 147;
    v                = 13;
    *(u8 *) r        = (u8) v;
    func_02026c1c((s32) param_1);
    func_020255b8((s32) param_1);
    func_020207d8((s32) param_1);
}
