/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021714b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02025e64(u8 *p);
extern void func_02025988(u8 *p);
void func_ov003_0216f554(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x149;
    param_1[147]               = 5;
    func_02025e64(param_1);
    func_02025988(param_1);
    param_1[178] = 2;
}
