/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020a5d54(void);

extern void *data_0214da84;

s32 func_020399a4(Obj *arg0) {
    s32 var_r5;
    s8 temp_r4;

    temp_r4 = arg0->unk_88;
    var_r5  = 1;
    if ((temp_r4 != func_020a5d54()) && (temp_r4 != ((Unk1 *) data_0214da84)->unk_07)) {
        var_r5 = 0;
    }
    return var_r5;
}
