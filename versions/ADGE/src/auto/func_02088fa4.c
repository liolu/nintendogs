/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    u8 unk_2c[0x8];
    s32 unk_34;
} Obj;

extern s32 data_02154228;
extern M2C_UNK data_0215422c;

s32 func_02088fa4(void) {
    if ((((Obj *) &data_0215422c)->unk_28 != 0) || (((Obj *) &data_0215422c)->unk_34 != 0)) {
        return data_02154228;
    }
    return 0;
}
