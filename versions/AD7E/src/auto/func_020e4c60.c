#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

void func_020db26c(void);

void func_020e4c60(void) {
    ((Obj *) data_0215b8b4)->unk_48c4 = 0;
    func_020db26c();
}
