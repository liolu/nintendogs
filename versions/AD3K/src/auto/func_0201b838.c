#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xcd];
    s16 unk_156;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

extern void *data_0215ca78;
extern void *data_0215ca54;

void func_0201b838(Unk2 *arg0) {
    s16 temp_r3;
    Unk3 *var_r1;

    temp_r3 = ((Obj *) data_0215ca54)->unk_7a;
    if (((s32) temp_r3 < 0) || ((s32) ((Unk1 *) data_0215ca78)->unk_20 <= (s32) temp_r3)) {
        var_r1 = (Unk3 *) NULL;
    } else {
        var_r1 = (Unk3 *) (M2C_FIELD((data_0215ca78 + (temp_r3 * 4)), void **, 4));
    }
    if (var_r1 == NULL) {
        return;
    }
    if (arg0->unk_88 == var_r1->unk_98) {
        arg0->unk_156 = 1;
    }
}
