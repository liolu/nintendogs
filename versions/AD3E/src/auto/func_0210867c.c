#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

void func_020f8b70(M2C_UNK);

void func_0210867c(void) {
    ((Obj *) data_02159eb4)->unk_1d1c = 0x11;
    func_020f8b70(1);
}
