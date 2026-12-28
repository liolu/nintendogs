#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_0206a024(M2C_UNK);

void func_0206a00c(void) {
    func_0206a024((s32) ((Obj *) &data_0214e9b0)->unk_02);
}
