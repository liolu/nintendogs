/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x6];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

s32 func_02027fe8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02029574(void *);                      /* extern */
M2C_UNK func_0202fd30(void *);                      /* extern */
M2C_UNK func_0203635c(void *, s16);                 /* extern */
s32 func_02096e98(void *);                          /* extern */
M2C_UNK func_ov003_0219a1c8(void *);                /* extern */
extern void *data_021577c0;
extern void *data_0215b894;

void func_ov003_02197adc(Unk3 *arg0) {
    s16 temp_r0;
    s16 temp_r2;
    s32 var_r0;
    Unk2 *var_r5;

    temp_r2 = ((Obj *) data_0215b894)->unk_7a;
    if (((s32) temp_r2 < 0) || ((s32) ((Unk1 *) data_021577c0)->unk_20 <= (s32) temp_r2)) {
        var_r5 = (Unk2 *) NULL;
    } else {
        var_r5 = (Unk2 *) (M2C_FIELD((data_021577c0 + (temp_r2 * 4)), void **, 4));
    }
    if (var_r5 != NULL) {
        temp_r0 = var_r5->unk_90;
        if ((temp_r0 == 0) || (temp_r0 == 2)) {
            var_r0 = 1;
        } else if ((var_r5->unk_94 == 0x35) && (func_02096e98(var_r5) == 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            if ((var_r5->unk_96 == 0) && ((func_02096e98(var_r5) == 0) || (func_02027fe8(arg0, 3) <= 0x12C))) {
                func_0202fd30(arg0);
            } else if ((var_r5->unk_96 == 1) && ((func_02096e98(var_r5) == 0) || (func_02027fe8(arg0, 4) <= 0x96))) {
                func_0202fd30(arg0);
            } else {
                func_0203635c(arg0, (s16) (var_r5->unk_88 + 3));
                func_ov003_0219a1c8(arg0);
                arg0->unk_488 = 0;
            }
        } else {
            goto block_22;
        }
    } else {
    block_22:
        func_0202fd30(arg0);
    }
    func_02029574(arg0);
}
