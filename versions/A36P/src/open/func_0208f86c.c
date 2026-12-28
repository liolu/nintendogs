#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    M2C_UNK unk_1c;
} Obj;
void func_0207ce4c(M2C_UNK, u16);
void func_0208f86c(Obj *arg0, s16 arg1, s32 arg2) {
    s8(*base)[0xc]                    = (s8(*)[0xc]) M2C_FIELD(arg0->unk_1c, M2C_UNK *, 0x5c);
    M2C_FIELD(base[arg1], s32 *, 0x8) = arg2;
}
