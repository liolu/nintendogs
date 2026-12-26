#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    void *unk_80;
} Obj;

extern void *data_0215087c;

s32 func_02071b90(s32 arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (((Obj *) data_0215087c)->unk_80);
    if ((u32) arg0 >= (u32) temp_r2->unk_08) {
        return 0;
    }
    return M2C_FIELD(((u8 *) temp_r2 + (arg0 * 0x10)), s32 *, 0x10);
}
