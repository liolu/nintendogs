/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207a388(M2C_UNK);                     /* extern */
M2C_UNK func_0207a518(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0207c148(M2C_UNK);                     /* extern */
extern M2C_UNK func_0207c214;

void func_0207c29c(void) {
    if (data_0215897c != 0) {
        return;
    }
    data_0215897c = 1;
    func_0207c148(0);
    ((Obj *) &data_02158984)->unk_00 = 0;
    ((Obj *) &data_02158984)->unk_04 = 0;
    *(s16 *) 0x04000102              = 0;
    *(s16 *) 0x04000100              = 0;
    *(s16 *) 0x04000102              = 0xC1;
    func_0207a518(8, &func_0207c214);
    func_0207a388(8);
    data_02158980 = 0;
}
