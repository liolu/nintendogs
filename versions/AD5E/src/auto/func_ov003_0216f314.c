/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x8];
    u16 unk_f4;
} Obj;

s32 func_ov003_021729c4(void *, s32, s32, s32);
void func_0203e5e8(void *, s32);
void func_ov003_0218c420(void *, s32);

void func_ov003_0216f314(Obj *arg0) {
    s32 temp_r0;
    s16 temp_r2;
    u16 temp_r0_2;

    temp_r0 = func_ov003_021729c4(arg0, 0x121, 0x18C, 0x8000);
    temp_r2 = arg0->unk_ea;
    if (((s32) temp_r2 >= 0x119) && ((s32) temp_r2 <= 0x121)) {
        return;
    }
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = arg0->unk_f4;
    if (((u32) temp_r0_2 >= 0x4FU) && ((u32) temp_r0_2 < 0x63U)) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_ov003_0218c420(arg0, 8);
}
