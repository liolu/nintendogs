/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02153d30;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02001fb8(M2C_UNK *);                   /* extern */

void func_020bd5e4(void) {
    if (data_02153d2c == 0) {
        return;
    }
    if (data_02153d30 != 0) {
        return;
    }
    func_02001fb8(&data_02153d34);
    data_02153d24 = (s16 *) (((Obj *) &data_02153d34)->unk_04);
    data_02153d30 = 1;
}
