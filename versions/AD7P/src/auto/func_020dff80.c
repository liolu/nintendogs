/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0215b118;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02002030(M2C_UNK *);                   /* extern */

void func_020dff80(void) {
    if (data_0215b114 == 0) {
        return;
    }
    if (data_0215b118 != 0) {
        return;
    }
    func_02002030(&data_0215b11c);
    data_0215b10c = (s16 *) (((Obj *) &data_0215b11c)->unk_04);
    data_0215b118 = 1;
}
