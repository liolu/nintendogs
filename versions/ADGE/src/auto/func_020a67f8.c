#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c8a88(M2C_UNK, M2C_UNK);

extern void *data_021555f8;

void func_020a67f8(s32 arg0) {
    func_020c8a88(((Obj *) data_021555f8)->unk_28, arg0);
}
