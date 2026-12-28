/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c844;
} Obj;

s32 func_02111b58(void) {
    if ((((Obj *) data_0215be48)->unk_c844 == 0) && (((Unk1 *) &data_0214f138)->unk_04 == 2)) {
        return 1;
    }
    return 0;
}
