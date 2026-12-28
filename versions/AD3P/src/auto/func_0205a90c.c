/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0205a90c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202675c(u8 *p);
extern u8 func_02025bb0(u8 *p);

u8 func_0205a90c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 18;
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_0202675c(param_1);
    return func_02025bb0(param_1);
}
