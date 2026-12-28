#include "m2c.h"

extern s8 data_02143b10[];
extern s8 data_02143b20[];
extern u8 *data_0215c638;
extern void *data_02143ab8[];
void func_0205a120();
s32 func_020869ec();
M2C_UNK func_0208d128();
void func_02091b30();
#pragma opt_propagation off
void func_02091da4(M2C_UNK arg0, s32 arg1) {
    s8 buf[0x40];
    void *obj;
    void *name;
    void *sub;

    if (*(u32 *) ((u8 *) data_0215c638 + arg1 * 4 + 4) != 0) {
        return;
    }
    obj  = (void *) func_020869ec(arg0, 0x2C);
    name = data_02143ab8[arg1];
    sub  = NULL;
    if (sub != NULL) {
        func_0205a120(buf, 0x40, data_02143b10, sub, name);
    } else {
        func_0205a120(buf, 0x40, data_02143b20, name);
    }
    func_02091b30(obj, func_0208d128(arg0, buf));
    *(void **) ((u8 *) data_0215c638 + (arg1 << 2) + 4) = obj;
}
