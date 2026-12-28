/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165158 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026c1c(s32 a);
extern u8 func_02025614(s32 p);

u8 func_ov005_02165078(Obj *param_1) {
    param_1->unk_152              = 1;
    param_1->unk_156              = 4;
    *((u8 *) (s32) param_1 + 147) = 9;
    *((u8 *) (s32) param_1 + 151) = 4;
    func_02026c1c((s32) param_1);
    return func_02025614((s32) param_1);
}
