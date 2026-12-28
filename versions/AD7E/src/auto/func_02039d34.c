/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020910b0(void);

s32 func_02039d34(Obj *arg0) {
    s32 var_r5;
    s8 temp_r4;

    temp_r4 = arg0->unk_88;
    var_r5  = 1;
    if ((temp_r4 != func_020910b0()) && (temp_r4 != ((Unk1 *) data_0214fb88)->unk_07)) {
        var_r5 = 0;
    }
    return var_r5;
}
