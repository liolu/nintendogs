/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_020bc1c4(void);
void func_020d1214(M2C_UNK);
void func_020d1224(M2C_UNK, M2C_UNK);
void func_020d122c(M2C_UNK);
M2C_UNK func_0208c5b4(M2C_UNK);

void func_020d279c(Obj *arg0) {
    func_020d122c((s32) arg0);
    if (func_020bc1c4() == 6) {
        arg0->unk_38 = func_0208c5b4((s32) &data_02142eac);
    } else if (func_020bc1c4() == 9) {
        arg0->unk_38 = func_0208c5b4((s32) &data_02142ec4);
    } else if (func_020bc1c4() == 0xC) {
        arg0->unk_38 = func_0208c5b4((s32) &data_02142edc);
    } else if (func_020bc1c4() == 0xD) {
        arg0->unk_38 = func_0208c5b4((s32) &data_02142ef4);
    }
    func_020d1224((s32) arg0, arg0->unk_38);
    func_020d1214((s32) arg0);
}
