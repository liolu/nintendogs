/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_0207fb04();                            /* extern */
M2C_UNK func_0207fc44(void *);                      /* extern */
M2C_UNK func_02080004(void *);                      /* extern */
M2C_UNK func_02080668(void *);                      /* extern */
M2C_UNK func_0208120c();                            /* extern */
M2C_UNK func_02081288();                            /* extern */

void func_0207fd20(void) {
    Obj *temp_r4;

    func_0208120c();
    temp_r4 = (Obj *) (*data_0215333c);
    func_02080668(temp_r4);
    func_02080004(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0215335c + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_0207fc44((u8 *) temp_r4 + 0x90);
    func_0207fb04();
    func_02081288();
}
