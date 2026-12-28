#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

void func_02068824(M2C_UNK);

void func_02068794(void) {
    func_02068824((s32) ((Obj *) &data_02150e30)->unk_0a);
}
