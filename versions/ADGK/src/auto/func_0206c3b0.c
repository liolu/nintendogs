/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_0206b8b0(void *);
void *func_0206d700(s32 *, s32, s32, s32, s32);
u32 func_0206d84c(s32, s32);
M2C_UNK func_02078768(s32, void *);

s32 func_0206c3b0(s32 arg0, s32 *arg1, s32 arg2) {
    u32 temp_r0_2;
    Obj *temp_r0;

    temp_r0 = (Obj *) (func_0206d700(arg1, arg2 + 0x14, (s32) func_0206b8b0, 0, 0));
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0->unk_0c = 0;
    temp_r0->unk_10 = arg0;
    temp_r0->unk_08 = 0U;
    temp_r0_2       = func_0206d84c((s32) ((u8 *) temp_r0 + 0x14), arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0->unk_08 = temp_r0_2;
    func_02078768((arg0 * 0x24) + (s32) &data_02154544 + 0xC, temp_r0);
    return 1;
}
