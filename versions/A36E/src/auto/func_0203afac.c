#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s32 func_0203afac(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_9e8);
    if ((s32) temp_r2->unk_1e >= 0x2710) {
        return 1;
    }
    if ((s32) temp_r2->unk_20 >= 0x2710) {
        return 1;
    }
    return 0;
}
