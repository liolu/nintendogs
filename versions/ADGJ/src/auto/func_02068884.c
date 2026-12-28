/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0214aaac;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02001f54(M2C_UNK *);                   /* extern */

void func_02068884(void) {
    if (data_0214aaa8 == 0) {
        return;
    }
    if (data_0214aaac != 0) {
        return;
    }
    func_02001f54(&data_0214aab0);
    data_0214aaa0 = (s16 *) (((Obj *) &data_0214aab0)->unk_04);
    data_0214aaac = 1;
}
