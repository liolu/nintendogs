#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

void func_02068fe8(M2C_UNK);

void func_02068f58(void) {
    func_02068fe8((s32) ((Obj *) &data_02151530)->unk_0a);
}
