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

s32 func_020a6468(void) {
    s16 temp_r0;
    s32 var_lr;
    s32 var_r0_2;
    Unk1 *var_r0;

    var_lr = 0;
loop_1:
    if ((var_lr < 0) || ((s32) ((Obj *) data_021555f8)->unk_20 <= var_lr)) {
        var_r0 = (Unk1 *) NULL;
    } else {
        var_r0 = (Unk1 *) (M2C_FIELD((data_021555f8 + (var_lr * 4)), void **, 4));
    }
    if (var_r0 != NULL) {
        temp_r0 = var_r0->unk_90;
        if ((temp_r0 == 3) || (temp_r0 == 6) || (temp_r0 == 8)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            return 1;
        }
        goto block_13;
    }
block_13:
    var_lr = (s32) (s16) (var_lr + 1);
    if (var_lr >= 7) {
        return 0;
    }
    goto loop_1;
}
