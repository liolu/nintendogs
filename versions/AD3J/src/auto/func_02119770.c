#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020fd610(M2C_UNK);

void func_02119770(void) {
    func_020fd610(((Obj *) data_02156a50)->unk_1c);
}
