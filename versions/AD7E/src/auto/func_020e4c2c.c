#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x1d74];
    s32 unk_1d70;
} Obj;

void func_020f1028(void);

void func_020e4c2c(void) {
    ((Obj *) data_0215b8b4)->unk_1d70 = -1;
    func_020f1028();
}
