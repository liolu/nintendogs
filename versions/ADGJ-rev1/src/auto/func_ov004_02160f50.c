/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02162ebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02034c88(s32 p);
extern void func_0202649c(s32 p);
extern u8 func_0202554c(s32 p);

u8 func_ov004_02160f50(Obj *param_1) {
    u32 uVar2;

    param_1->unk_152 = 0x11a;
    uVar2            = func_02034c88((s32) param_1);
    param_1->unk_158 = (u16) uVar2;
    param_1->unk_97  = 4;
    func_0202649c((s32) param_1);
    return func_0202554c((s32) param_1);
}
