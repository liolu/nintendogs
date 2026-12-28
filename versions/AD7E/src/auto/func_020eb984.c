#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020eb984(void) {
    if (data_0215ba28 != NULL) {
        return ((Obj *) data_0215ba28)->unk_04;
    }
    return 0;
}
