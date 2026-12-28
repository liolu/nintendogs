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
void func_020d0450(void) {
    u8 buf[0x2C];

    func_020d1214(data_021594a8);
    func_020d14e8((void *) ((Obj *) data_021594a8)->unk_38, ((Obj *) data_021594a8)->unk_08, buf);
    ((Unk1 *) data_02142e74)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020d04a8((M2C_UNK) data_02142e74, (M2C_UNK) data_021594ac);
}
