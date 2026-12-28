/* compiler: 1.2/base */
/* func_ov003_0219456c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    u32 unk_244;
} Obj;

extern void func_0203b7e8(u32);
extern void func_ov003_02192690(u32, u32, u32);

void func_ov003_0219260c(Obj *param_1) {
    if (param_1->unk_fc > 0x14) {
        param_1->unk_244 = 0;
        func_0203b7e8((u32) (u8 *) param_1);
    }
    func_ov003_02192690((u32) (u8 *) param_1, 1, 0x300);
}
