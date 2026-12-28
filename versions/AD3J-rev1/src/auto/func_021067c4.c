#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c2fe4(M2C_UNK);

void func_021067c4(void) {
    func_020c2fe4(((Obj *) data_02156080)->unk_28);
}
