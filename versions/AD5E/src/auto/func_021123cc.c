#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

void func_02108e80(void);

void func_021123cc(void) {
    ((Obj *) data_02159f08)->unk_48c4 = 0;
    func_02108e80();
}
