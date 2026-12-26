#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

extern M2C_UNK data_0214ce78;

s32 func_02003a50(void) {
    if (((Obj *) &data_0214ce78)->unk_04 == 0) {
        return 1;
    }
    return 0;
}
