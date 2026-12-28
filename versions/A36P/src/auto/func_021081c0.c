#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
} Obj;

void func_021141cc(void);

void func_021081c0(void) {
    ((Obj *) data_0215be48)->unk_1d70 = -1;
    func_021141cc();
}
