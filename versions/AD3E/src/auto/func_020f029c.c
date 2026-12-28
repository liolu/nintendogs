#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
} Obj;

void func_020ed2fc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f029c(Obj *arg0) {
    arg0->unk_940 = 0;
    func_020ed2fc(0xB, (s32) &data_02144b50, 2);
}
