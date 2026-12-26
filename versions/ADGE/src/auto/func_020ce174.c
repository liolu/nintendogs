#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

void func_0206cbdc(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e38;

void func_020ce174(s32 arg0) {
    func_0206cbdc(((Obj *) data_02159e38)->unk_141c + 0xB4, arg0, 0x44);
}
