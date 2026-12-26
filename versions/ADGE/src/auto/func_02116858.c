/* compiler: 1.2/sp2p3  */
#include "engine.h"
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
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Obj;

M2C_UNK func_01ffdb08(M2C_UNK);
M2C_UNK func_02026fc8(void);
M2C_UNK func_02026ff0(M2C_UNK);

extern void *data_021555f8;
extern void *data_0215a064;

void func_02116858(Obj *arg0) {
    s16 temp_r0_2;
    s16 temp_r2;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r5_2;
    Unk3 *var_r0;

    var_r5                       = 0;
    arg0->unk_24 = 0;
loop_1:
    if ((func_01ffdb08(var_r5) != 0) && (func_02026fc8() != 0)) {
        arg0->unk_24 = 1;
        return;
    }
    var_r5 = (s32) (s16) (var_r5 + 1);
    if (var_r5 >= 3) {
        var_r5_2 = 0;
    loop_6:
        temp_r0 = func_01ffdb08(var_r5_2);
        if ((temp_r0 != 0) && (func_02026ff0(temp_r0) != 0)) {
            arg0->unk_24 = 2;
            return;
        }
        var_r5_2 = (s32) (s16) (var_r5_2 + 1);
        if (var_r5_2 >= 3) {
            temp_r2 = ((Unk1 *) data_0215a064)->unk_7a;
            if (((s32) temp_r2 < 0) || ((s32) ((Unk2 *) data_021555f8)->unk_20 <= (s32) temp_r2)) {
                var_r0 = (Unk3 *) NULL;
            } else {
                var_r0 = (Unk3 *) (M2C_FIELD((data_021555f8 + (temp_r2 * 4)), void **, 4));
            }
            if (var_r0 == NULL) {
                return;
            }
            temp_r0_2 = var_r0->unk_90;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 3)) {
                return;
            }
            arg0->unk_24 = 2;
            return;
        }
        goto loop_6;
    }
    goto loop_1;
}
