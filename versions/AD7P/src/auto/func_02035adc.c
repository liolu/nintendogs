#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11];
    u8 unk_11;
    u8 unk_12[0xa];
    s16 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s32 func_02035adc(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_9e8);
    if ((s32) temp_r2->unk_1c > (s32) (((u16 *) &data_0213bd0c)[(temp_r2->unk_11 - 1)] + 0x3E8)) {
        return 1;
    }
    return 0;
}
