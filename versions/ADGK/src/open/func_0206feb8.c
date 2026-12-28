#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Struct12;

typedef struct {
    u8 unk_00[0xFC];
    u32 flags;
} StructE58;

extern Struct12 data_02155754;
extern StructE58 data_02155668;
void func_0206feb8(M2C_UNK arg0) {
    data_02155754 = *(Struct12 *) arg0;
    data_02155668.flags &= ~0xA4;
}
