#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

u8 func_020cec44(void) {
    return M2C_FIELD(((Obj *) data_02159e58)->unk_141c, u8 *, 0x84);
}
