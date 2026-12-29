/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_0202649c(s32 p);
extern void func_0202554c(s32 p);
extern void func_0202d6f8(s32 p, s32 b);

void func_ov002_021643a8(Obj *param_1) {
    param_1->unk_152 = 0x70;
    param_1->unk_154 = 0x13;
    param_1->unk_97  = 1;
    func_0202649c((s32) param_1);
    func_0202554c((s32) param_1);
    func_0202d6f8((s32) param_1, 5);
}
