#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

void func_02068824(M2C_UNK);

void func_0206877c(void) {
    func_02068824((s32) ((Obj *) &data_02150e30)->unk_0c);
}
