/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ffd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern u8 func_02025b58(u8 *p);

u8 func_ov002_0216bb94(Obj *param_1) {
    param_1->unk_152         = (u16) func_02037d84((u8 *) param_1);
    *((u8 *) param_1 + 0xac) = 5;
    *((u8 *) param_1 + 0xb1) = 6;
    *((u8 *) param_1 + 0xb0) = 2;
    func_0202693c((u8 *) param_1);
    return func_02025b58((u8 *) param_1);
}
