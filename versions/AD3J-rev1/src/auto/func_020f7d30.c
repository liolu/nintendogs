/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02155498;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02001f54(M2C_UNK *);                   /* extern */

void func_020f7d30(void) {
    if (data_02155494 == 0) {
        return;
    }
    if (data_02155498 != 0) {
        return;
    }
    func_02001f54(&data_0215549c);
    data_0215548c = (s16 *) (((Obj *) &data_0215549c)->unk_04);
    data_02155498 = 1;
}
