/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;
extern u32 func_02020894(u8 *p);
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 v);

void func_ov003_0216b728(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 25;
    ((Obj *) param_1)->unk_154 = (u16) func_02020894(param_1);
    param_1[151]               = 4;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 1);
}
