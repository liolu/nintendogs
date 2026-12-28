#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14dc];
    s32 unk_14dc;
} Obj;

void func_02067ff8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0209411c(s32 arg0) {
    func_02067ff8(((Obj *) data_0215c640)->unk_14dc + 4, arg0, 0x4E38);
}
