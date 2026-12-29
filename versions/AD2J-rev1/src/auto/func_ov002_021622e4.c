/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021666ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02034c88(u8 *p);
extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);

u8 func_ov002_021622e4(Obj *param_1) {
    u32 r;
    param_1->unk_152         = 0x162;
    r                        = func_02034c88((u8 *) param_1);
    param_1->unk_158         = (u16) r;
    *((u8 *) param_1 + 0xac) = 3;
    *((u8 *) param_1 + 0xb0) = 2;
    func_02026b54((u8 *) param_1);
    return func_020254f0((u8 *) param_1);
}
