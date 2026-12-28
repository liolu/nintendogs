/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

u16 func_0200616c();                                /* extern */
M2C_UNK func_02006420(u16, M2C_UNK *);              /* extern */
extern M2C_UNK data_0214eefc;

void func_02006360(void) {
    u16 var_r0;

    if (((Obj *) &data_0214eefc)->unk_24 != 0) {
        var_r0 = func_0200616c();
    } else {
        var_r0 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    }
    func_02006420(var_r0, &data_0214eefc);
}
