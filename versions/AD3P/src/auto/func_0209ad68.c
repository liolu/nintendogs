/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xc];
    s16 unk_14;
    s16 unk_16;
} Obj;

void func_02072588(M2C_UNK, M2C_UNK);

void func_0209ad68(void) {
    func_02072588(((Obj *) &data_02158ed8)->unk_04, (s32) ((Obj *) &data_02158ed8)->unk_14);
    ((Obj *) &data_02158ed8)->unk_16 = -1;
}
