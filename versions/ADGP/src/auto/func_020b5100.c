/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_0209fc38(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02108a28();                            /* extern */
s32 func_020a4fe4();                                /* extern */
M2C_UNK func_020ad864(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ad930(void *, M2C_UNK);             /* extern */

void func_020b5100(void) {
    s32 temp_r0;

    func_020ad930(data_021592a8, 0x1C);
    func_020ad864(data_021592a8, 0);
    temp_r0 = func_020a4fe4();
    if (temp_r0 >= 0) {
        func_0209fc38(temp_r0, 0x7F, 0);
    }
    func_02108a28();
    ((Obj *) data_021592a8)->unk_68 = 0;
}
