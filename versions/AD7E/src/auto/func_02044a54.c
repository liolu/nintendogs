/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

s32 func_02044a54(void) {
    Unk1 *var_r0;
    s8 temp_r2;

    temp_r2 = ((Obj *) ((void *) data_0214fb88))->unk_06;
    if (M2C_FIELD((((void *) data_0214fb88) + temp_r2), s8 *, 0x19) != 0) {
        var_r0 = (Unk1 *) ((temp_r2 * 0x85C) + (s32) (((void *) data_0214fb88) + 0x1A4));
    } else {
        var_r0 = (Unk1 *) 0;
    }
    return var_r0->unk_0c;
}
