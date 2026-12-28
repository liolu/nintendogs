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

s32 func_02003a7c(void) {
    if ((((Obj *) &data_0214e778)->unk_04 == 0) && (((Unk1 *) &data_0214e69c)->unk_04 == 0)) {
        return 1;
    }
    return 0;
}
