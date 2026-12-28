/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02154a30;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02001fb8(M2C_UNK *);                   /* extern */

void func_020975ac(void) {
    if (data_02154a2c == 0) {
        return;
    }
    if (data_02154a30 != 0) {
        return;
    }
    func_02001fb8(&data_02154a34);
    data_02154a24 = (s16 *) (((Obj *) &data_02154a34)->unk_04);
    data_02154a30 = 1;
}
