/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b0e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern u16 func_02030234(u8 *p);
extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);
void func_ov003_02169188(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x111;
    ((Obj *) param_1)->unk_158 = func_02030234(param_1);
    param_1[147]               = 5;
    param_1[151]               = 1;
    param_1[152]               = 1;
    func_02021c7c(param_1);
    func_02020618(param_1);
    param_1[178] = 1;
}
