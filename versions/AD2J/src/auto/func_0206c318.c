#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020fd5fc(M2C_UNK, M2C_UNK);

void func_0206c318(s32 arg0) {
    func_020fd5fc(((Obj *) data_0214b68c)->unk_28, arg0);
}
