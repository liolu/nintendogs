#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

void func_02099c3c(M2C_UNK);

void func_02099b64(void) {
    func_02099c3c((s32) ((Obj *) &data_02150750)->unk_14);
}
