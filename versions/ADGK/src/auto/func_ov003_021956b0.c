/* compiler: 1.2/base */
/* func_ov003_02197610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    u32 unk_244;
} Obj;

extern void func_02036848(u32);
extern void func_ov003_02195734(u32, u32, u32);

void func_ov003_021956b0(Obj *param_1) {
    if (param_1->unk_fc > 0x14) {
        param_1->unk_244 = 0;
        func_02036848((u32) (u8 *) param_1);
    }
    func_ov003_02195734((u32) (u8 *) param_1, 1, 0x300);
}
