/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216564c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025d60(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);

void func_ov003_0216370c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[147]               = 4;
    param_1[152]               = 6;
    param_1[151]               = 5;
    func_02025d60(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
}
