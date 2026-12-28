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

extern Struct12 data_0214edc4;
extern StructE58 data_0214ecd8;
void func_0207405c(M2C_UNK arg0) {
    data_0214edc4 = *(Struct12 *) arg0;
    data_0214ecd8.flags &= ~0xA4;
}
