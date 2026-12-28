/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021684c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern u32 func_020351d4(u8 *p);
extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);

u8 func_ov003_02166560(u8 *param_1) {
    u32 uVar2;
    ((Obj *) param_1)->unk_152 = 0x162;
    uVar2                      = func_020351d4(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar2;
    param_1[147]               = 3;
    param_1[151]               = 2;
    func_02026c1c(param_1);
    return func_020255b8(param_1);
}
