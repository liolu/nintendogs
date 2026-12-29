#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

s32 func_0206bd00(void) {
    if (((Obj *) data_0214b68c)->unk_2c == 2) {
        return 1;
    }
    return 0;
}
