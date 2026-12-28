/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020215c4(s32 p);
extern void func_02020674(s32 p);
extern void func_02028bf4(s32 p, s32 v);

void func_ov003_0216b170(Obj *param_1) {
    param_1->unk_152              = 396;
    param_1->unk_154              = 19;
    *((u8 *) (s32) param_1 + 151) = 1;
    func_020215c4((s32) param_1);
    func_02020674((s32) param_1);
    func_02028bf4((s32) param_1, 8);
}
