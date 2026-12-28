/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_0209fecc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02108cb4();                            /* extern */
s32 func_020a5264();                                /* extern */
M2C_UNK func_020adae4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020adbb0(void *, M2C_UNK);             /* extern */

void func_020b5388(void) {
    s32 temp_r0;

    func_020adbb0(data_02159b2c, 0x1C);
    func_020adae4(data_02159b2c, 0);
    temp_r0 = func_020a5264();
    if (temp_r0 >= 0) {
        func_0209fecc(temp_r0, 0x7F, 0);
    }
    func_02108cb4();
    ((Obj *) data_02159b2c)->unk_68 = 0;
}
