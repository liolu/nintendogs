/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165460 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u32 func_02020894(u8 *p);
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);

u8 func_ov005_02165380(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_154 = (s16) func_02020894(param_1);
    param_1[151]               = 4;
    func_02026564(param_1);
    return func_02025614(param_1);
}
