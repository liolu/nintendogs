#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

void func_020fea88(void);

void func_021084c8(void) {
    ((Obj *) data_0215bd78)->unk_48c4 = 0;
    func_020fea88();
}
