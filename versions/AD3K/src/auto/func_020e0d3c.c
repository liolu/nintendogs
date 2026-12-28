/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0215e038;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02002034(M2C_UNK *);                   /* extern */

void func_020e0d3c(void) {
    if (data_0215e034 == 0) {
        return;
    }
    if (data_0215e038 != 0) {
        return;
    }
    func_02002034(&data_0215e03c);
    data_0215e02c = (s16 *) (((Obj *) &data_0215e03c)->unk_04);
    data_0215e038 = 1;
}
