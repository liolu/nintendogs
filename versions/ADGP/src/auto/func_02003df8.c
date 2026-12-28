/* compiler: 1.2/sp2p3  */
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
    M2C_UNK *unk_10;
} Unk1;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
    s16 unk_0a;
    u8 unk_0c[0x2];
    s16 unk_0e;
    M2C_UNK *unk_10;
} Obj;

extern M2C_UNK func_02005c94;

void func_02003df8(s16 arg0) {
    ((Obj *) &data_0214e778)->unk_00  = 0;
    ((Obj *) &data_0214e778)->unk_04  = 1;
    ((Obj *) &data_0214e778)->unk_08  = 0;
    ((Obj *) &data_0214e778)->unk_0a  = arg0;
    ((Obj *) &data_0214e778)->unk_10  = &func_02005c94;
    ((Obj *) &data_0214e778)->unk_0e  = 0;
    ((Unk1 *) &data_0214e69c)->unk_00 = 0;
    ((Unk1 *) &data_0214e69c)->unk_04 = 1;
    ((Unk1 *) &data_0214e69c)->unk_08 = 0;
    ((Unk1 *) &data_0214e69c)->unk_0a = arg0;
    ((Unk1 *) &data_0214e69c)->unk_10 = &func_02005c94;
    ((Unk1 *) &data_0214e69c)->unk_0e = 0;
}
