/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

s32 func_02086b44(void) {
    if ((((Obj *) &data_0215a6c4)->unk_04 == 2) && (((Unk1 *) &data_0215a5e8)->unk_04 == 2)) {
        return 1;
    }
    return 0;
}
