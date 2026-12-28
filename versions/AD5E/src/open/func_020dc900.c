#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
    u8 unk_5a[0x6];
    s32 unk_60;
    u8 unk_64[0x16];
    s16 unk_7a;
} Obj;

extern void *data_02159eb4;
extern void *data_02159e98;
extern void *data_02155618;

typedef struct UnkStruct_020dc900 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} UnkStruct_020dc900;

s32 func_020dc900(void) {
    s16 temp_r12;
    s32 var_r3;
    Unk3 *var_r2;
    s32 ret;
    UnkStruct_020dc900 sp0;

    if (((Obj *) data_02159eb4)->unk_58 == -2) {
        temp_r12 = ((Obj *) data_02159eb4)->unk_7a;
        var_r3   = ((Unk1 *) data_02159e98)->unk_0c;
        ret      = 0;
        if (((s32) temp_r12 < 0) || ((s32) ((Unk2 *) data_02155618)->unk_20 <= (s32) temp_r12)) {
            var_r2 = (Unk3 *) NULL;
        } else {
            var_r2 = (Unk3 *) (M2C_FIELD((data_02155618 + (temp_r12 * 4)), void **, 4));
        }
        if (var_r2 == NULL) {
            goto end;
        }
        if (var_r2->unk_90 == 3) {
            goto end;
        }
        sp0 = *(UnkStruct_020dc900 *) ((s8 *) (u8 *) var_r2 + 0xBC);
        ret = var_r3 + ((Unk1 *) data_02159e98)->unk_10 - sp0.unk_08;
        if (ret < 0) {
            ret = 0;
        }
    end:
        return ret;
    }
    return ((Obj *) data_02159eb4)->unk_60;
}
