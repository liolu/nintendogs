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
void func_020d1518(void) {
    u8 buf[0x2C];

    func_020d22dc(data_0215cab8);
    func_020d25b0((void *) ((Obj *) data_0215cab8)->unk_38, ((Obj *) data_0215cab8)->unk_08, buf);
    ((Unk1 *) data_021450d0)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020d1570((M2C_UNK) data_021450d0, (M2C_UNK) data_0215cabc);
}
