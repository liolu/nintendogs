#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
} Obj;

u16 func_02041f74(Obj *arg0) {
    return *((u16 *) ((s8 *) &data_0213bd88 + (arg0->unk_8d * 2)));
}
