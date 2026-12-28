#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

void func_02099c3c(M2C_UNK);

void func_02099bac(void) {
    func_02099c3c((s32) ((Obj *) &data_02150750)->unk_0a);
}
