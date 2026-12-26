/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

extern void *data_021555f8;

s32 func_020a6518(void) {
    s32 var_r3;
    Unk1 *var_r0;

    var_r3 = 0;
loop_1:
    if ((var_r3 < 0) || ((s32) ((Obj *) data_021555f8)->unk_20 <= var_r3)) {
        var_r0 = (Unk1 *) NULL;
    } else {
        var_r0 = (Unk1 *) (M2C_FIELD((data_021555f8 + (var_r3 * 4)), void **, 4));
    }
    if ((var_r0 != NULL) && ((u32) (u16) (s16) (var_r0->unk_90 - 2) <= 1U)) {
        return 1;
    }
    var_r3 = (s32) (s16) (var_r3 + 1);
    if (var_r3 >= 7) {
        return 0;
    }
    goto loop_1;
}
