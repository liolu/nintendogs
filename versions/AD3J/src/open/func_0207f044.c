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
void func_0207f044(void) {
    u8 buf[0x2C];

    func_0207fe08(data_0214b6cc);
    func_020800dc((void *) ((Obj *) data_0214b6cc)->unk_38, ((Obj *) data_0214b6cc)->unk_08, buf);
    ((Unk1 *) data_0213aa28)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_0207f09c((M2C_UNK) data_0213aa28, (M2C_UNK) data_0214b6d0);
}
