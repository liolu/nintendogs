/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216201c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_0202a164(u8 *p);
extern void func_0202fe14(u8 *p);
extern u8 func_0202eec4(u8 *p);

u8 func_ov004_021600e4(u8 *param_1) {
    u32 r;
    ((Obj *) param_1)->unk_152 = 45;
    param_1[0xac]              = 9;
    r                          = func_0202a164(param_1);
    param_1[0xa8]              = (u8) r;
    param_1[0xb0]              = 1;
    func_0202fe14(param_1);
    return func_0202eec4(param_1);
}
