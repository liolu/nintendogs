/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_020ee8d0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020af2c0();                            /* extern */
s32 func_0208cf24();                                /* extern */
M2C_UNK func_02095590(void *, M2C_UNK);             /* extern */
M2C_UNK func_0209565c(void *, M2C_UNK);             /* extern */

void func_0209cd0c(void) {
    s32 temp_r0;

    func_0209565c(data_02153720, 0x1C);
    func_02095590(data_02153720, 0);
    temp_r0 = func_0208cf24();
    if (temp_r0 >= 0) {
        func_020ee8d0(temp_r0, 0x7F, 0);
    }
    func_020af2c0();
    ((Obj *) data_02153720)->unk_68 = 0;
}
