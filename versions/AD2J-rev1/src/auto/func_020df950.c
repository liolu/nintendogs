#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020c34b8(M2C_UNK);

void func_020df950(void) {
    func_020c34b8(((Obj *) data_02154ca8)->unk_1c);
}
