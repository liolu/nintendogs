#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;

s8 func_02027418(Obj *arg0) {
    return *((u8 *) ((s8 *) &data_0213904f + (*arg0->unk_9e8 * 0x64)));
}
