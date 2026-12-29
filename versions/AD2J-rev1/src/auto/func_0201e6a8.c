/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e68c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x32e];
    u32 unk_464;
} Obj;
extern u32 func_02034c88(u8 *p);
extern void func_02026bcc(u8 *p);
extern void func_02025a2c(u8 *p);

void func_0201e6a8(u8 *param_1) {
    u32 uVar1;
    ((Obj *) param_1)->unk_152 = 0x161;
    uVar1                      = func_02034c88(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar1;
    param_1[0xac]              = 5;
    param_1[0xb0]              = 2;
    func_02026bcc(param_1);
    func_02025a2c(param_1);
    ((Obj *) param_1)->unk_464 = 1;
}
