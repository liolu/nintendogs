/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    s16 unk_92;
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
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0x28];
    s16 unk_58;
    s16 unk_5a;
    s16 unk_5c;
    s16 unk_5e;
    s32 unk_60;
} Obj;

void func_020e1564(M2C_UNK);
M2C_UNK func_02116cb4(M2C_UNK);
M2C_UNK func_02116da0(M2C_UNK);
void func_02116f14(M2C_UNK);

extern void *data_021555f8;
extern void *data_0215a064;

void func_02118df4(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s16 temp_r2;
    s32 var_r0;
    Unk3 *var_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1:
            temp_r2 = ((Unk1 *) data_0215a064)->unk_7a;
            if (((s32) temp_r2 < 0) || ((s32) ((Unk2 *) data_021555f8)->unk_20 <= (s32) temp_r2)) {
                var_r1 = (Unk3 *) NULL;
            } else {
                var_r1 = (Unk3 *) (M2C_FIELD((data_021555f8 + (temp_r2 * 4)), void **, 4));
            }
            if (var_r1 == NULL) {
                return;
            }
            if ((var_r1->unk_92 == 3) && (var_r1->unk_90 == 1)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                return;
            }
            arg0->unk_58 = -2;
            temp_r0                      = arg0->unk_5a;
            if ((s32) temp_r0 < 0x3E8) {
                arg0->unk_5a = (s16) (temp_r0 + 1);
            }
            arg0->unk_5c = 0;
            arg0->unk_60 = 0;
            arg0->unk_5e = 1;
            func_020e1564(8);
            return;
        case 4:
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
