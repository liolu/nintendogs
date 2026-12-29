/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02162110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202fe14(u8 *p);
extern u8 func_0202eec4(u8 *p);

u8 func_ov004_021601fc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 3;
    func_0202fe14(param_1);
    return func_0202eec4(param_1);
}
