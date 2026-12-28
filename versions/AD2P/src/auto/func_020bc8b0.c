#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208d3f8(M2C_UNK);

void func_020bc8b0(void) {
    func_0208d3f8(((Obj *) data_021592cc)->unk_28);
}
