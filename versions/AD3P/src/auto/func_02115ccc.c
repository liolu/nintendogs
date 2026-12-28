/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210a89c(M2C_UNK);

void func_02115ccc(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_0215bca8)->unk_a8 != 3) {
        return;
    }
    func_0210a89c(8);
}
