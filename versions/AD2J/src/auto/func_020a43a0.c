/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    u8 unk_08;
    u8 unk_09;
} Obj;

s32 func_020a2adc(s32);                             /* extern */
s32 *func_020a2d40(s32);                            /* extern */
s32 func_020a3f04(M2C_UNK, u8, u16, u8, void *, s32, s32, s32); /* extern */
void *func_020a4804(s32, s32);                      /* extern */

s32 func_020a43a0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    Obj *temp_r0;

    temp_r0_3 = func_020a2d40(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_020a2adc(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = (Obj *) func_020a4804(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020a3f04(arg0, temp_r0->unk_09, temp_r0->unk_04, temp_r0->unk_08, temp_r0, temp_r0_2, arg1, arg2);
}
