/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021750e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202194c(u8 *p);
extern void func_02020c00(u8 *p);
extern void func_0202f1c4(u8 *p);

void func_ov003_02173180(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 22;
    param_1[147]               = 5;
    param_1[152]               = 1;
    func_0202194c(param_1);
    func_02020c00(param_1);
    func_0202f1c4(param_1);
}
