/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264e4(s32 p);
extern void func_02025594(s32 p);
extern void func_0202d804(s32 p, s32 b);

void func_ov003_021662e8(Obj *param_1) {
    param_1->unk_152 = 396;
    param_1->unk_154 = 19;
    param_1->unk_97  = 1;
    func_020264e4((s32) param_1);
    func_02025594((s32) param_1);
    func_0202d804((s32) param_1, 8);
}
