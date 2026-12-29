#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020fd5f8(M2C_UNK, M2C_UNK);

void func_02119750(void) {
    func_020fd5f8(((Obj *) data_02156a50)->unk_1c, ((Obj *) data_02156a50)->unk_20);
}
