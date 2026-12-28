#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
} Obj;

void func_020d9b48(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020dca30(Obj *arg0) {
    arg0->unk_940 = 0;
    func_020d9b48(0xB, (s32) &data_021422cc, 2);
}
