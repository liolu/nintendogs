#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c2fe8(M2C_UNK);

void func_021067cc(void) {
    func_020c2fe8(((Obj *) data_02156080)->unk_28);
}
