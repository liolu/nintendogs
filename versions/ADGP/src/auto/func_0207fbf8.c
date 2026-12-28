/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_0207f9dc();                            /* extern */
M2C_UNK func_0207fb1c(void *);                      /* extern */
M2C_UNK func_0207fedc(void *);                      /* extern */
M2C_UNK func_02080544(void *);                      /* extern */
M2C_UNK func_0208112c();                            /* extern */
M2C_UNK func_020811a8();                            /* extern */

void func_0207fbf8(void) {
    Obj *temp_r4;

    func_0208112c();
    temp_r4 = (Obj *) (*data_02155c0c);
    func_02080544(temp_r4);
    func_0207fedc(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02155c2c + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_0207fb1c((u8 *) temp_r4 + 0x90);
    func_0207f9dc();
    func_020811a8();
}
