#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

void func_0206a024(M2C_UNK);

void func_02069f94(void) {
    func_0206a024((s32) ((Obj *) &data_0214e9b0)->unk_0a);
}
