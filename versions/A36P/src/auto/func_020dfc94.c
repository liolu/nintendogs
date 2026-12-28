/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0215b238;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02001fc8(M2C_UNK *);                   /* extern */

void func_020dfc94(void) {
    if (data_0215b234 == 0) {
        return;
    }
    if (data_0215b238 != 0) {
        return;
    }
    func_02001fc8(&data_0215b23c);
    data_0215b22c = (s16 *) (((Obj *) &data_0215b23c)->unk_04);
    data_0215b238 = 1;
}
