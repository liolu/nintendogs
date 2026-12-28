#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

void func_02068fe8(M2C_UNK);

void func_02068fb8(void) {
    func_02068fe8((s32) ((Obj *) &data_02151530)->unk_04);
}
