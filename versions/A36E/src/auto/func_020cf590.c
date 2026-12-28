#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208b268(M2C_UNK);

void func_020cf590(void) {
    func_0208b268(((Obj *) data_02154938)->unk_1c);
}
