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
void func_020a53b4(void) {
    u8 buf[0x2C];

    func_020a6178(data_02157800);
    func_020a644c((void *) ((Obj *) data_02157800)->unk_38, ((Obj *) data_02157800)->unk_08, buf);
    ((Unk1 *) data_0213f7a8)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020a540c((M2C_UNK) data_0213f7a8, (M2C_UNK) data_02157804);
}
