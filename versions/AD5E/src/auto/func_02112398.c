#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
} Obj;

void func_0211e018(void);

void func_02112398(void) {
    ((Obj *) data_02159f08)->unk_1d70 = -1;
    func_0211e018();
}
