#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14dc];
    s32 unk_14dc;
} Obj;

void func_0209dbec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_021027a4(s32 arg0) {
    func_0209dbec(((Obj *) data_021569f0)->unk_14dc + 4, arg0, 0x4E38);
}
