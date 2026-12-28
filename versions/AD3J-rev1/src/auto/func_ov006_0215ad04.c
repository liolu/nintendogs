#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_ov006_0215ad04(void) {
    if (data_ov006_0215bc30 != NULL) {
        return ((Obj *) data_ov006_0215bc30)->unk_04;
    }
    return 0;
}
