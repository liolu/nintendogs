#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
} Obj;

void func_020ed418(void);

void func_020e1798(void) {
    ((Obj *) data_02159e70)->unk_1d70 = -1;
    func_020ed418();
}
