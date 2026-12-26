/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165460 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u32 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_02163500(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_154 = (s16) func_02020814(param_1);
    param_1[151]               = 4;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
