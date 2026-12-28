#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

void func_02112558(M2C_UNK);

void func_02122064(void) {
    ((Obj *) data_02159f08)->unk_1d1c = 0x11;
    func_02112558(1);
}
