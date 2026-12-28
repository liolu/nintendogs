#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_0209406c(void) {
    return M2C_FIELD(((Obj *) data_02159034)->unk_141c, s32 *, 0x78);
}
