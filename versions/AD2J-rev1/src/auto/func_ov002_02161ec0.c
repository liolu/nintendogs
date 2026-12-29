/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern u16 func_02034c88(u8 *p);
extern void func_02026b54(u8 *p);
extern void func_020254f0(u8 *p);
void func_ov002_02161ec0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x111;
    ((Obj *) param_1)->unk_158 = func_02034c88(param_1);
    param_1[0xac]              = 5;
    param_1[0xb0]              = 1;
    param_1[0xb1]              = 1;
    func_02026b54(param_1);
    func_020254f0(param_1);
    param_1[0xa1] = 1;
}
