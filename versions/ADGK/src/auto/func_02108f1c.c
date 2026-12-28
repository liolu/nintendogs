#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

void func_020ff7f4(void);

void func_02108f1c(void) {
    ((Obj *) data_0215ec98)->unk_48c4 = 0;
    func_020ff7f4();
}
