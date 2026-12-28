#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020b45d4(M2C_UNK, M2C_UNK);

void func_02091b54(s32 arg0) {
    func_020b45d4(((Obj *) data_021577c0)->unk_28, arg0);
}
