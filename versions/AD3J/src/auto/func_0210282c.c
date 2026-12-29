#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

void func_0209dbec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210282c(s32 arg0) {
    func_0209dbec(((Obj *) data_021569f0)->unk_141c + 0xB4, arg0, 0x44);
}
