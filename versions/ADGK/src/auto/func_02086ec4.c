/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
    s16 unk_0a;
    u8 unk_0c[0x2];
    s16 unk_0e;
} Obj;

void func_02088dc8(M2C_UNK);

void func_02086ec4(s32 arg0) {
    ((Obj *) &data_0215a5e8)->unk_00                = 0;
    ((Obj *) &data_0215a5e8)->unk_04                = 1;
    ((Obj *) &data_0215a5e8)->unk_08                = 0;
    ((Obj *) &data_0215a5e8)->unk_0a                = (s16) arg0;
    M2C_FIELD(&data_0215a5e8, void (**)(s32), 0x10) = func_02088dc8;
    ((Obj *) &data_0215a5e8)->unk_0e                = 0;
}
