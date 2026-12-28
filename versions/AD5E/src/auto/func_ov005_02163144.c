/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02034e44(s32 p);
extern void func_020264e4(s32 p);
extern u8 func_02025594(s32 p);

u8 func_ov005_02163144(Obj *param_1) {
    u32 uVar2;

    param_1->unk_152 = 0x11a;
    uVar2            = func_02034e44((s32) param_1);
    param_1->unk_158 = (u16) uVar2;
    param_1->unk_97  = 4;
    func_020264e4((s32) param_1);
    return func_02025594((s32) param_1);
}
