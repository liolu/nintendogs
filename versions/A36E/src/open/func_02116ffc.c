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
void func_02116ffc(void) {
    u8 buf[0x2C];

    func_02117dc0(data_02154b28);
    func_02118094((void *) ((Obj *) data_02154b28)->unk_38, ((Obj *) data_02154b28)->unk_08, buf);
    ((Unk1 *) data_02149534)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_02117054((M2C_UNK) data_02149534, (M2C_UNK) data_02154b2c);
}
