#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d74];
    s32 unk_1d70;
} Obj;

void func_02114890(void);

void func_02108494(void) {
    ((Obj *) data_0215bd78)->unk_1d70 = -1;
    func_02114890();
}
