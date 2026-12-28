#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Unk3;

typedef struct {
    s32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

typedef struct {
    u8 unk_00[0x140];
    s16 unk_140[4];
} UnkStruct_02035fbc;

s32 func_02009bd0(s32 *arg0, s32 *arg1);
s32 func_02038940(M2C_UNK arg0, M2C_UNK arg1);
s32 func_020c1f34(s32 arg0);

void func_02035fbc(Unk3 *arg0, Unk2 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_S12 pos;
    s16 temp_r0;
    s32 var_r2;
    s32 var_r0;
    s32 var_r4;
    s32 var_sp0;
    s32 var_sp4;
    s32 var_sp8;
    s32 var_spc;
    Unk1 *var_r8;

    var_sp0 = 0;
    var_sp4 = 0;
    var_sp8 = 0;
    var_spc = 0;
    var_r4  = 0;
loop_1:
    if ((var_r4 < 0) || ((s32) ((Obj *) data_02159468)->unk_20 <= var_r4)) {
        var_r8 = (Unk1 *) ((void *) var_sp0);
    } else {
        var_r8 = (Unk1 *) (M2C_FIELD((data_02159468 + (var_r4 * 4)), void **, 4));
    }
    if (var_r8 == NULL) {
        goto block_18;
    }
    temp_r0 = var_r8->unk_90;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        var_r0 = 1;
    } else if ((var_r8->unk_94 == 0x35) && (func_020c1f34((s32) var_r8) == 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) || (var_sp4 != 0)) {
        goto block_18;
    }
    pos    = *(M2C_S12 *) ((s8 *) (u8 *) var_r8 + 0xBC);
    var_r2 = (s32) func_02009bd0((s32 *) &pos, (s32 *) ((s8 *) (M2C_UNK) arg0 + 0x2A0)) -
             (s32) func_02038940((M2C_UNK) arg0, (M2C_UNK) var_r8);
    if (var_r2 >= arg1->unk_00) {
        goto block_18;
    }
    if (arg2 == 0) {
        goto store;
    }
    for (temp_r0 = var_sp8; temp_r0 < 2; temp_r0++) {
        if ((s16) (var_r4 + 3) == ((UnkStruct_02035fbc *) (M2C_UNK) arg0)->unk_140[temp_r0]) {
            var_r0 = var_spc;
            goto check;
        }
    }
    var_r0 = 1;
check:
    if (var_r0 == 0) {
        goto copy;
    }
store:
    arg1->unk_00  = var_r2;
    arg0->unk_13e = (s16) (var_r4 + 3);
copy:
    if (arg3 != 0) {
        *(M2C_S12 *) ((s8 *) (M2C_UNK) arg0 + 0x3B4) = pos;
    }
block_18:
    var_r4 = (s32) (s16) (var_r4 + 1);
    if (var_r4 < 7) {
        goto loop_1;
    }
}
