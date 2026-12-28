/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bf38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02021c7c(s32 p);
extern void func_02020618(s32 p);
extern void func_0201b838(s32 p);

void func_ov003_02169fd8(Obj *param_1) {
    param_1->unk_152              = 76;
    param_1->unk_154              = 28;
    *((u8 *) (s32) param_1 + 147) = 5;
    func_02021c7c((s32) param_1);
    func_02020618((s32) param_1);
    func_0201b838((s32) param_1);
}
