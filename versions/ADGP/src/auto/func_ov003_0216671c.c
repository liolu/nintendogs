/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021668bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern void func_02025548(u8 *p);
extern void func_02020768(u8 *p);

void func_ov003_0216671c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x189;
    param_1[147]               = 14;
    func_02026bac(param_1);
    func_02025548(param_1);
    func_02020768(param_1);
}
