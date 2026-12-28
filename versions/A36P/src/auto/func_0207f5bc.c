/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_0207f3a0();                            /* extern */
M2C_UNK func_0207f4e0(void *);                      /* extern */
M2C_UNK func_0207f8a0(void *);                      /* extern */
M2C_UNK func_0207ff08(void *);                      /* extern */
M2C_UNK func_02080b08();                            /* extern */
M2C_UNK func_02080b84();                            /* extern */

void func_0207f5bc(void) {
    Obj *temp_r4;

    func_02080b08();
    temp_r4 = (Obj *) (*data_02155cec);
    func_0207ff08(temp_r4);
    func_0207f8a0(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02155d0c + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_0207f4e0((u8 *) temp_r4 + 0x90);
    func_0207f3a0();
    func_02080b84();
}
