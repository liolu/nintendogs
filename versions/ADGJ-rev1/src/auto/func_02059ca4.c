/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a35c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern s32 func_02034c88(u8 *p);
extern void func_02026b54(u8 *p);
extern s32 func_020254f0(u8 *p);

s32 func_02059ca4(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 0x11f;
    r                = func_02034c88((u8 *) param_1);
    param_1->unk_158 = (u16) r;
    param_1->unk_97  = 1;
    func_02026b54((u8 *) param_1);
    return func_020254f0((u8 *) param_1);
}
