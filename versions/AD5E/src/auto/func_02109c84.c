#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
} Obj;

void func_02106ce4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02109c84(Obj *arg0) {
    arg0->unk_940 = 0;
    func_02106ce4(0xB, (s32) &data_021477dc, 2);
}
