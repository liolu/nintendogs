/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216a2c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u32 func_0201b8f4(u8 *p);
extern void func_020215c4(u8 *p);
extern u8 func_02020674(u8 *p);

u8 func_ov005_02168360(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_154 = (s16) func_0201b8f4(param_1);
    param_1[151]               = 4;
    func_020215c4(param_1);
    return func_02020674(param_1);
}
