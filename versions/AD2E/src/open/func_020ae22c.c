#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;
M2C_UNK func_02116cb4(M2C_UNK);
M2C_UNK func_02116da0(M2C_UNK);
void func_02116f14(M2C_UNK);
s32 func_020ae22c(Obj *arg0) {
    switch (arg0->unk_94) {
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
            return 1;
    }
    return 0;
}
