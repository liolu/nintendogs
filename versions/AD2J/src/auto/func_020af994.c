/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_020af778();                            /* extern */
M2C_UNK func_020af8b8(void *);                      /* extern */
M2C_UNK func_020afc78(void *);                      /* extern */
M2C_UNK func_020b02dc(void *);                      /* extern */
M2C_UNK func_020b0e80();                            /* extern */
M2C_UNK func_020b0efc();                            /* extern */

void func_020af994(void) {
    Obj *temp_r4;

    func_020b0e80();
    temp_r4 = (Obj *) (*data_021550dc);
    func_020b02dc(temp_r4);
    func_020afc78(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_021550fc + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_020af8b8((u8 *) temp_r4 + 0x90);
    func_020af778();
    func_020b0efc();
}
