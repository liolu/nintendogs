/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc850];
    s32 unk_c844;
} Obj;

s32 func_021140e0(void) {
    if ((((Obj *) data_0215ec98)->unk_c844 == 0) && (((Unk1 *) &data_0215afa4)->unk_04 == 2)) {
        return 1;
    }
    return 0;
}
