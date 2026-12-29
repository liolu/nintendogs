/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cd04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_020208b4(u8 *p);
extern void func_0202649c(u8 *p);
extern u8 func_0202554c(u8 *p);

u8 func_ov004_02160f98(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0;
    iVar2                      = func_020208b4(param_1);
    ((Obj *) param_1)->unk_154 = (u16) iVar2;
    param_1[0xb0]              = 4;
    func_0202649c(param_1);
    return func_0202554c(param_1);
}
