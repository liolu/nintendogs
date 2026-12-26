#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

void func_02068c2c(M2C_UNK);

extern M2C_UNK data_0214f450;

void func_02068b3c(void) {
    func_02068c2c((s32) ((Obj *) &data_0214f450)->unk_16);
}
