#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x2c];
    s32 unk_38;
} Obj;
void func_020d04bc(void) {
    u8 buf[0x2C];

    func_020d1280(data_0215930c);
    func_020d1554((void *) ((Obj *) data_0215930c)->unk_38, ((Obj *) data_0215930c)->unk_08, buf);
    ((Unk1 *) data_02142da0)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020d0514((M2C_UNK) data_02142da0, (M2C_UNK) data_02159310);
}
