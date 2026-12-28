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

extern Struct12 data_021521bc;
extern StructE58 data_021520d0;
void func_020a5938(M2C_UNK arg0) {
    data_021521bc = *(Struct12 *) arg0;
    data_021520d0.flags &= ~0xA4;
}
