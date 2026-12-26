/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;

extern void *data_0214da84;

s32 func_0202a5a8(Unk1 *arg0) {
    s8 temp_r2;

    temp_r2 = ((Obj *) data_0214da84)->unk_07;
    if ((temp_r2 != -1) && (arg0->unk_88 != temp_r2)) {
        return 1;
    }
    return 0;
}
