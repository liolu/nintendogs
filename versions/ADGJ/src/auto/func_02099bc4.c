#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02099c3c(u16);                         /* extern */

void func_02099bc4(void) {
    func_02099c3c(((Obj *) &data_02150750)->unk_08);
}
