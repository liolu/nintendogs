/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b3d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern u32 func_0202083c(u8 *p);
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 n);

void func_ov003_0216b2f4(u8 *param_1) {
    u32 uVar1;
    ((Obj *) param_1)->unk_152 = 0x71;
    param_1[147]               = 14;
    uVar1                      = func_0202083c(param_1);
    param_1[143]               = (u8) uVar1;
    param_1[151]               = 1;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 6);
}
