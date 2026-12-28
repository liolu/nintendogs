#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

void func_02069014(M2C_UNK);

void func_02068f3c(void) {
    func_02069014((s32) ((Obj *) &data_02150d50)->unk_14);
}
