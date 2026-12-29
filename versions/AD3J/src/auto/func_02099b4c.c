#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

void func_02099c3c(M2C_UNK);

void func_02099b4c(void) {
    func_02099c3c((s32) ((Obj *) &data_02150750)->unk_16);
}
