/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169d7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02030234(u8 *p);
extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);

void func_ov003_02167e1c(u8 *param_1) {
    u32 uVar1;
    ((Obj *) param_1)->unk_152 = 0x162;
    uVar1                      = func_02030234(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar1;
    param_1[147]               = 5;
    param_1[151]               = 2;
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
}
