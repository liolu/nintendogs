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
void func_021198e4(void) {
    u8 buf[0x2C];

    func_0211a6a8(data_021560c0);
    func_0211a97c((void *) ((Obj *) data_021560c0)->unk_38, ((Obj *) data_021560c0)->unk_08, buf);
    ((Unk1 *) data_021490ac)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_0211993c((M2C_UNK) data_021490ac, (M2C_UNK) data_021560c4);
}
