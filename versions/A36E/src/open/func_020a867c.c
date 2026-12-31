/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0xc];
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 pad_0[0x58];
    s16 unk_58;
    u8 pad_5a[0x6];
    s32 unk_60;
    u8 pad_64[0x16];
    s16 unk_7a;
} Obj;

extern void *data_021538d8;
extern void *data_021538bc;
extern void *data_02154ae8;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
} UnkStruct_02114a1c;

s32 func_020a867c(void) {
    s16 temp_r12;
    s32 var_r3;
    Unk3 *var_r2;
    s32 ret;
    UnkStruct_02114a1c sp0;

    if (((Obj *) data_021538d8)->unk_58 == -2) {
        temp_r12 = ((Obj *) data_021538d8)->unk_7a;
        var_r3   = ((Unk1 *) data_021538bc)->unk_0c;
        ret      = 0;
        if (((s32) temp_r12 < 0) || ((s32) ((Unk2 *) data_02154ae8)->unk_20 <= (s32) temp_r12)) {
            var_r2 = (Unk3 *) NULL;
        } else {
            var_r2 = (Unk3 *) (M2C_FIELD((data_02154ae8 + (temp_r12 * 4)), void **, 4));
        }
        if (var_r2 == NULL) {
            goto end;
        }
        sp0 = *(UnkStruct_02114a1c *) ((s8 *) (u8 *) var_r2 + 0xBC);
        ret = var_r3 + ((Unk1 *) data_021538bc)->unk_10 - sp0.unk_08;
        if (ret < 0) {
            ret = 0;
        }
    end:
        return ret;
    }
    return ((Obj *) data_021538d8)->unk_60;
}
