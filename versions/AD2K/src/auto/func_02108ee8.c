#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d74];
    s32 unk_1d70;
} Obj;

void func_021166d8(void);

void func_02108ee8(void) {
    ((Obj *) data_0215ec98)->unk_1d70 = -1;
    func_021166d8();
}
