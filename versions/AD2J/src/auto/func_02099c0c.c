#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

void func_02099c3c(M2C_UNK);

void func_02099c0c(void) {
    func_02099c3c((s32) ((Obj *) &data_02150750)->unk_04);
}
