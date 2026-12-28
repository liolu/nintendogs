#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern s32 data_0213048c;
extern void *data_02159718;

s32 func_02093ff4(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) M2C_FIELD(((Obj *) data_02159718)->unk_141c, s32 *, 0x78) < (s32) data_0213048c) {
        var_r0 = 1;
    }
    return var_r0;
}
