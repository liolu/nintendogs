#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14dc];
    s32 unk_14dc;
} Obj;

void func_0206cf98(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02093160(s32 arg0) {
    func_0206cf98(((Obj *) data_02159718)->unk_14dc + 4, arg0, 0x4E38);
}
