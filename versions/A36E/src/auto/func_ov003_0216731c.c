/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8f];
    u8 unk_8f;
    u8 unk_90[0x3];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 func_020207bc(s32 a);
extern void func_020264e4(s32 a);
extern void func_02025594(s32 a);
extern void func_0202d724(s32 a, s32 b);

void func_ov003_0216731c(Obj *param_1) {
    u32 uVar1;

    param_1->unk_152 = 0x18b;
    param_1->unk_93  = 14;
    uVar1            = func_020207bc((s32) param_1);
    param_1->unk_8f  = (u8) uVar1;
    param_1->unk_97  = 1;
    func_020264e4((s32) param_1);
    func_02025594((s32) param_1);
    func_0202d724((s32) param_1, 7);
}
