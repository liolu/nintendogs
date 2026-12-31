/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x8];
    u32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_020a14e0(void *);
void *func_020a32ac(s32 *, s32, s32, s32, s32);
u32 func_020a33e4(s32, s32);
M2C_UNK func_020ad45c(s32, void *);

s32 func_020a1fa4(s32 arg0, s32 *arg1, s32 arg2) {
    u32 temp_r0_2;
    Obj *temp_r0;

    temp_r0 = (Obj *) (func_020a32ac(arg1, arg2 + 0x14, (s32) func_020a14e0, 0, 0));
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0->unk_0c = 0;
    temp_r0->unk_10 = arg0;
    temp_r0->unk_08 = 0U;
    temp_r0_2       = func_020a33e4((s32) ((u8 *) temp_r0 + 0x14), arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0->unk_08 = temp_r0_2;
    func_020ad45c((arg0 * 0x20) + (s32) &data_0215111c + 0xC, temp_r0);
    return 1;
}
