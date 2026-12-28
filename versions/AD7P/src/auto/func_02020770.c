/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020700 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c94(u8 *p);
extern u8 func_02025af4(u8 *p);

u8 func_02020770(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 39;
    param_1[147]               = 10;
    func_02026c94(param_1);
    return func_02025af4(param_1);
}
