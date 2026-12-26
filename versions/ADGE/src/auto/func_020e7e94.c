#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern void *data_02159fe4;

s32 func_020e7e94(void) {
    if (data_02159fe4 != NULL) {
        return ((Obj *) data_02159fe4)->unk_04;
    }
    return 0;
}
