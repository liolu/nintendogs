#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
} Obj;

void func_020fc610(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ff7cc(Obj *arg0) {
    arg0->unk_940 = 0;
    func_020fc610(0xB, (s32) &data_02147b94, 2);
}
