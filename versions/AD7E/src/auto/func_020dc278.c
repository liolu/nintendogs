#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
} Obj;

void func_020d90f0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020dc278(Obj *arg0) {
    arg0->unk_940 = 0;
    func_020d90f0(0xB, (s32) &data_021452e0, 2);
}
