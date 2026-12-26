/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

extern M2C_UNK data_0214cd9c;
extern M2C_UNK data_0214ce78;

s32 func_02003a6c(void) {
    if ((((Obj *) &data_0214ce78)->unk_04 == 0) && (((Unk1 *) &data_0214cd9c)->unk_04 == 0)) {
        return 1;
    }
    return 0;
}
