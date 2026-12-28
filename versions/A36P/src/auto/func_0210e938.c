#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_0210e938(void) {
    if (data_0215bfbc != NULL) {
        return ((Obj *) data_0215bfbc)->unk_04;
    }
    return 0;
}
