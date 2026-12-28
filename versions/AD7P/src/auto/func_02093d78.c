#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_02093d78(void) {
    return (s32) M2C_FIELD(((Obj *) data_02159718)->unk_141c, u16 *, 0x7C);
}
