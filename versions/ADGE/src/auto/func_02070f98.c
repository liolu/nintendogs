/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_02070494(void *);
void *func_020722d0(s32 *, s32, s32, s32, s32);
u32 func_02072408(s32, s32);
M2C_UNK func_0207d1a0(s32, void *);
extern M2C_UNK data_02150264;

s32 func_02070f98(s32 arg0, s32 *arg1, s32 arg2) {
    u32 temp_r0_2;
    Obj *temp_r0;

    temp_r0 = (Obj *) (func_020722d0(arg1, arg2 + 0x14, (s32) func_02070494, 0, 0));
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0->unk_0c  = 0;
    temp_r0->unk_10 = arg0;
    temp_r0->unk_08    = 0U;
    temp_r0_2                       = func_02072408((s32) ((u8 *) temp_r0 + 0x14), arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0->unk_08 = temp_r0_2;
    func_0207d1a0((arg0 * 0x24) + (s32) &data_02150264 + 0xC, temp_r0);
    return 1;
}
