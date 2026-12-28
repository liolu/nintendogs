#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_0206a024(u16);                         /* extern */

void func_02069fac(void) {
    func_0206a024(((Obj *) &data_0214e9b0)->unk_08);
}
