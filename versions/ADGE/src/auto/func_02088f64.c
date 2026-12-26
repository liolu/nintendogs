/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

extern s32 data_02154224;
extern s32 data_02154228;
extern M2C_UNK data_0215422c;

s32 func_02088f64(void) {
    if (((Obj *) &data_0215422c)->unk_30 != 0) {
        return data_02154224;
    }
    return data_02154228;
}
