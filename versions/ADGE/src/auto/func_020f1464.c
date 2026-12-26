#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

void func_020e1958(M2C_UNK);

extern void *data_02159e70;

void func_020f1464(void) {
    ((Obj *) data_02159e70)->unk_1d1c = 0x11;
    func_020e1958(1);
}
