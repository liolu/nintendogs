/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u16 unk_26;
} Obj;

s32 func_0209d810();                                /* extern */
M2C_UNK func_0209f158(M2C_UNK);                     /* extern */

s32 func_0209d790(Obj *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0209d810();
    if (temp_r0 != -1) {
        M2C_FIELD(((u8 *) arg0 + (temp_r0 * 4)), s32 *, 0x28) = arg2;
        arg0->unk_26                                          = (u16) (arg0->unk_26 | (1 << temp_r0));
    }
    if ((((Unk1 *) &data_02159880)->unk_04 == 0) && (arg0->unk_24 == 0x4B) && (arg1 == 0)) {
        func_0209f158(0x7E);
    }
    return temp_r0;
}
