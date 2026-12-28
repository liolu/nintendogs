/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4];
    u16 unk_f4;
} Obj;

s32 func_ov003_02174764(void *, s32, s32, s32, s32, s32, s32);
void func_0203e978(void *, s32);
void func_ov003_0218e280(void *, s32);

void func_ov003_02170ea0(Obj *arg0) {
    u16 temp_r0;

    if (func_ov003_02174764(arg0, 1, 0x49, 0x4A, 0x4B, 0x4C, 0x64) == 0) {
        return;
    }
    temp_r0 = arg0->unk_f4;
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_0203e978(arg0, 0x438);
        return;
    }
    func_ov003_0218e280(arg0, 4);
}
