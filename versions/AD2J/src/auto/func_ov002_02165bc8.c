/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169f9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa9];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
} Obj;

extern u32 func_0202a164(s32 p);
extern void func_0202fe14(s32 p);
extern void func_0202eec4(s32 p);
extern void func_02037070(s32 p, u32 n);

void func_ov002_02165bc8(Obj *param_1) {
    u32 uVar1;

    param_1->unk_152 = 79;
    param_1->unk_93  = 14;
    uVar1            = func_0202a164((s32) param_1);
    param_1->unk_90  = (u8) uVar1;
    param_1->unk_97  = 1;
    func_0202fe14((s32) param_1);
    func_0202eec4((s32) param_1);
    func_02037070((s32) param_1, 4);
}
