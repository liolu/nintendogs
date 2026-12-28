/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cf1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 func_0202083c(s32 p);
extern void func_02026564(s32 p);
extern void func_02025614(s32 p);
extern void func_0202db94(s32 p, u32 n);

void func_ov003_0216afbc(Obj *param_1) {
    u32 uVar1;

    param_1->unk_152 = 79;
    param_1->unk_93  = 14;
    uVar1            = func_0202083c((s32) param_1);
    param_1->unk_90  = (u8) uVar1;
    param_1->unk_97  = 1;
    func_02026564((s32) param_1);
    func_02025614((s32) param_1);
    func_0202db94((s32) param_1, 4);
}
