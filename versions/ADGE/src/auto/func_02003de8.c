/* compiler: 1.2/sp2p3  */
#include "m2c.h"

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

extern M2C_UNK data_0214cd9c;
extern M2C_UNK data_0214ce78;
extern M2C_UNK func_02005c84;

void func_02003de8(s16 arg0) {
    ((Obj *) &data_0214ce78)->unk_00         = 0;
    ((Obj *) &data_0214ce78)->unk_04         = 1;
    ((Obj *) &data_0214ce78)->unk_08         = 0;
    ((Obj *) &data_0214ce78)->unk_0a       = arg0;
    ((Obj *) &data_0214ce78)->unk_10 = &func_02005c84;
    ((Obj *) &data_0214ce78)->unk_0e       = 0;
    ((Unk1 *) &data_0214cd9c)->unk_00         = 0;
    ((Unk1 *) &data_0214cd9c)->unk_04         = 1;
    ((Unk1 *) &data_0214cd9c)->unk_08         = 0;
    ((Unk1 *) &data_0214cd9c)->unk_0a       = arg0;
    ((Unk1 *) &data_0214cd9c)->unk_10 = &func_02005c84;
    ((Unk1 *) &data_0214cd9c)->unk_0e       = 0;
}
