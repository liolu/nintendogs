/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02023654(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020255a4(void *);
M2C_UNK func_020264f4(void *);
M2C_UNK func_0202db24(void *, M2C_UNK);

void func_ov003_0216a488(Obj *arg0) {
    arg0->unk_152 = 0x1D2;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_02023654(arg0, 0x10, 3);
    func_0202db24(arg0, 8);
}
