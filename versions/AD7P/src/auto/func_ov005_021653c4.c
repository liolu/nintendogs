/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021654a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

u16 func_02020904(u8 *p);
void func_02026564(u8 *p);
u32 func_02025614(u8 *p);

u32 func_ov005_021653c4(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 45;
    iVar2                      = func_02020904(param_1);
    ((Obj *) param_1)->unk_154 = (u16) iVar2;
    param_1[151]               = 4;
    func_02026564(param_1);
    return func_02025614(param_1);
}
