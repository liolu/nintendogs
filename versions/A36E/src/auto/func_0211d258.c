/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */
s32 func_0211d624(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02064800;

s32 func_0211d258(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if (func_0211d624(&data_0214a934, &func_02064800, arg0, arg1) != 0) {
        data_02154b60 = 0;
        data_02154b54 = 0;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
