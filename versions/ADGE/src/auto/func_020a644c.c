#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c85d0(M2C_UNK);

extern void *data_021555f8;

void func_020a644c(void) {
    func_020c85d0(((Obj *) data_021555f8)->unk_28);
}
