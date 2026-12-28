/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216bc38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);

void func_ov003_02169cf8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 396;
    param_1[147]               = 9;
    param_1[152]               = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
