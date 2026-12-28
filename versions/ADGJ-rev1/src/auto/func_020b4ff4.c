#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020b4ff4(void) {
    if (data_021538b4 != NULL) {
        return ((Obj *) data_021538b4)->unk_04;
    }
    return 0;
}
