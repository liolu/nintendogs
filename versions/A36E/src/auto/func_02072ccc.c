/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

M2C_UNK func_02070888(void *);                      /* extern */
M2C_UNK func_02072c2c(void *);                      /* extern */
M2C_UNK func_0207f878(M2C_UNK *);                   /* extern */
M2C_UNK func_0207f8e8(M2C_UNK *);                   /* extern */
M2C_UNK func_02087760(void *);                      /* extern */

void func_02072ccc(Obj *arg0) {
    func_0207f8e8(&data_0214e754);
    if (((s32) (arg0->unk_10c << 0x1E) >> 0x1F) != 0) {
        func_02070888(arg0);
    }
    if (((s32) (arg0->unk_10c << 0x1F) >> 0x1F) != 0) {
        func_02087760((u8 *) arg0 + 0x5C);
    }
    func_02072c2c(arg0);
    func_0207f878(&data_0214e754);
}
