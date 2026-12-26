/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

M2C_UNK func_02089d38(void *, s16, M2C_UNK);        /* extern */
M2C_UNK func_020997f0(s32);                         /* extern */
extern M2C_UNK data_02154300;

s32 func_0208b39c(Unk1 *arg0) {
    s32 temp_r4;

    temp_r4 = ((Obj *) &data_02154300)->unk_10;
    if (temp_r4 == 0) {
        return 0;
    }
    func_02089d38(arg0, arg0->unk_0c, 7);
    func_020997f0(temp_r4);
    return 1;
}
