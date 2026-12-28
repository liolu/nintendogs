/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_0207ecc4();                            /* extern */
M2C_UNK func_0207ee04(void *);                      /* extern */
M2C_UNK func_0207f1c4(void *);                      /* extern */
M2C_UNK func_0207f828(void *);                      /* extern */
M2C_UNK func_02080448();                            /* extern */
M2C_UNK func_020804c4();                            /* extern */

void func_0207eee0(void) {
    Obj *temp_r4;

    func_02080448();
    temp_r4 = (Obj *) (*data_02151cec);
    func_0207f828(temp_r4);
    func_0207f1c4(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02151d0c + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_0207ee04((u8 *) temp_r4 + 0x90);
    func_0207ecc4();
    func_020804c4();
}
