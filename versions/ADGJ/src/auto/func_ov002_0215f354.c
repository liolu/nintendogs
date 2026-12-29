/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216370c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern u32 func_0203e600(u8 *p);
extern void func_0202f6d0(u8 *p);
extern u8 func_0202edb0(u8 *p);

u8 func_ov002_0215f354(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 288;
    ((Obj *) param_1)->unk_158 = (u16) func_0203e600(param_1);
    param_1[0xac]              = 12;
    param_1[0xb0]              = 1;
    param_1[0xb7]              = 1;
    func_0202f6d0(param_1);
    return func_0202edb0(param_1);
}
