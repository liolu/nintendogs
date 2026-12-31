/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0216b3fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;
extern void func_020304cc(u8 *p);
extern void func_0202edb0(u8 *p);

void func_ov002_021694e8(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_150 = 164;
    ((Obj *) param_1)->unk_154 = 1;
    param_1[0xac]              = 12;
    param_1[0xb0]              = 1;
    param_1[0xb1]              = 6;
    func_020304cc(param_1);
    func_0202edb0(param_1);
    flags                      = ((Obj *) param_1)->unk_188;
    ((Obj *) param_1)->unk_188 = flags | 0x10;
}
