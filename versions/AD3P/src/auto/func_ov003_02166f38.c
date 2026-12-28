/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021670d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026bac(s32 p);
extern void func_02025548(s32 p);
extern void func_02020768(s32 p);

void func_ov003_02166f38(Obj *param_1) {
    param_1->unk_152              = 76;
    param_1->unk_154              = 28;
    *((u8 *) (s32) param_1 + 147) = 5;
    func_02026bac((s32) param_1);
    func_02025548((s32) param_1);
    func_02020768((s32) param_1);
}
