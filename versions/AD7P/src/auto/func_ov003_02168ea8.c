/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168f88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 v);

void func_ov003_02168ea8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1c6;
    ((Obj *) param_1)->unk_156 = 6;
    param_1[151]               = 1;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 4);
}
