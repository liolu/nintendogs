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

extern Struct12 data_02152cd8;
extern StructE58 data_02152bf8;
void func_02074e38(M2C_UNK arg0) {
    data_02152cd8 = *(Struct12 *) arg0;
    data_02152bf8.flags &= ~0xA4;
}
