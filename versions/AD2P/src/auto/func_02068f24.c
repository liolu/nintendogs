#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

void func_02069014(M2C_UNK);

void func_02068f24(void) {
    func_02069014((s32) ((Obj *) &data_02150d50)->unk_16);
}
