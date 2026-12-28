#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208de64(M2C_UNK);

void func_020bd90c(void) {
    func_0208de64(((Obj *) data_0215ca78)->unk_28);
}
