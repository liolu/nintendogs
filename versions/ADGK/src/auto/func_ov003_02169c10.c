/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bb70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(s32 a);
extern void func_02020618(s32 a);
extern void func_0201b838(s32 a);

void func_ov003_02169c10(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 105;
    r                = (u8 *) (s32) param_1 + 147;
    v                = 13;
    *(u8 *) r        = (u8) v;
    func_02021c7c((s32) param_1);
    func_02020618((s32) param_1);
    func_0201b838((s32) param_1);
}
