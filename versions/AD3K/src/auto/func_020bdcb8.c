#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208e31c(M2C_UNK, M2C_UNK);

void func_020bdcb8(s32 arg0) {
    func_0208e31c(((Obj *) data_0215ca78)->unk_28, arg0);
}
