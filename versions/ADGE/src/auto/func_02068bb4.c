#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02068c2c(u16);                         /* extern */
extern M2C_UNK data_0214f450;

void func_02068bb4(void) {
    func_02068c2c(((Obj *) &data_0214f450)->unk_08);
}
