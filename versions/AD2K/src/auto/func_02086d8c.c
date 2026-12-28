/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
} Obj;

void func_02088dc8(M2C_UNK);

void func_02086d8c(s32 arg0) {
    ((Obj *) &data_0215a6c4)->unk_00                = 0;
    ((Obj *) &data_0215a6c4)->unk_04                = 3;
    ((Obj *) &data_0215a6c4)->unk_06                = 1;
    ((Obj *) &data_0215a6c4)->unk_08                = 0;
    ((Obj *) &data_0215a6c4)->unk_0a                = (s16) arg0;
    M2C_FIELD(&data_0215a6c4, void (**)(s32), 0x10) = func_02088dc8;
}
