/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c844;
} Obj;

extern M2C_UNK data_0214d758;
extern void *data_02159e70;

s32 func_020eaddc(void) {
    if ((((Obj *) data_02159e70)->unk_c844 == 0) && (((Unk1 *) &data_0214d758)->unk_04 == 2)) {
        return 1;
    }
    return 0;
}
