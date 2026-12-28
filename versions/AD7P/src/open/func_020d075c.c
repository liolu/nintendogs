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
void func_020d075c(void) {
    u8 buf[0x2C];

    func_020d1520(data_02159b90);
    func_020d17f4((void *) ((Obj *) data_02159b90)->unk_38, ((Obj *) data_02159b90)->unk_08, buf);
    ((Unk1 *) data_02143634)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020d07b4((M2C_UNK) data_02143634, (M2C_UNK) data_02159b94);
}
