/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216eac4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_02020894(u8 *p);
extern void func_02026564(u8 *p);
extern u8 func_020258d0(u8 *p);

u8 func_ov003_0216cb64(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0;
    iVar2                      = func_02020894(param_1);
    ((Obj *) param_1)->unk_154 = (u16) iVar2;
    param_1[151]               = 4;
    func_02026564(param_1);
    return func_020258d0(param_1);
}
