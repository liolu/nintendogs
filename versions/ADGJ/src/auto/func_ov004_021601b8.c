/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_021620a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u32 func_0202a22c(u8 *p);
extern void func_0202fe14(u8 *p);
extern u8 func_0202eec4(u8 *p);

u8 func_ov004_021601b8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_154 = (s16) func_0202a22c(param_1);
    param_1[0xb0]              = 4;
    func_0202fe14(param_1);
    return func_0202eec4(param_1);
}
