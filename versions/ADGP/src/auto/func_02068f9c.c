#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02069014(u16);                         /* extern */

void func_02068f9c(void) {
    func_02069014(((Obj *) &data_02150d50)->unk_08);
}
