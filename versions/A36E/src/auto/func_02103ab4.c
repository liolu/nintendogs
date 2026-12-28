#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208ad98(M2C_UNK);

void func_02103ab4(void) {
    func_0208ad98(((Obj *) data_02154ae8)->unk_28);
}
