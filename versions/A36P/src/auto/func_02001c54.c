#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_02001c54(s32 arg0) {
    ((Obj *) &data_0214e6c0)->unk_0c = arg0;
}
