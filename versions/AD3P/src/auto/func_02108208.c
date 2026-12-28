#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
} Obj;

void func_02114084(void);

void func_02108208(void) {
    ((Obj *) data_0215bca8)->unk_1d70 = -1;
    func_02114084();
}
