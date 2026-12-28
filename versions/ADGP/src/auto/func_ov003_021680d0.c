/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168270 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(s32 p);
extern void func_020255a4(s32 p);
extern void func_0202db24(s32 p, s32 v);

void func_ov003_021680d0(Obj *param_1) {
    param_1->unk_152              = 396;
    param_1->unk_154              = 19;
    *((u8 *) (s32) param_1 + 151) = 1;
    func_020264f4((s32) param_1);
    func_020255a4((s32) param_1);
    func_0202db24((s32) param_1, 8);
}
