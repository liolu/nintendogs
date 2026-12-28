#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

u8 func_020ba87c(void) {
    return M2C_FIELD(((Obj *) data_0215b838)->unk_141c, u8 *, 0x84);
}
