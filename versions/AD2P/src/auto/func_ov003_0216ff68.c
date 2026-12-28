/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171ec8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202687c(s32 a);
extern u8 func_02025bb0(s32 a);

u8 func_ov003_0216ff68(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 0x16;
    r                = (u8 *) ((u8 *) (s32) param_1 + 147);
    v                = 5;
    *(u8 *) r        = (u8) v;
    func_0202687c((s32) param_1);
    return func_02025bb0((s32) param_1);
}
