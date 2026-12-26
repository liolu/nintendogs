#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

extern void *data_02159e70;
extern void *data_02159fc4;

void func_020e1f90(s32 arg0) {
    if (((Obj *) data_02159e70)->unk_b8 == 0x28) {
        ((Unk1 *) data_02159fc4)->unk_1c = arg0;
    }
}
