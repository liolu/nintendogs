/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

M2C_UNK func_020a2190(void *);                      /* extern */
M2C_UNK func_020a45b4(void *);                      /* extern */
M2C_UNK func_020b032c(M2C_UNK *);                   /* extern */
M2C_UNK func_020b039c(M2C_UNK *);                   /* extern */
M2C_UNK func_020c662c(void *);                      /* extern */

void func_020a4654(Obj *arg0) {
    func_020b039c(&data_02151b4c);
    if (((s32) (arg0->unk_10c << 0x1E) >> 0x1F) != 0) {
        func_020a2190(arg0);
    }
    if (((s32) (arg0->unk_10c << 0x1F) >> 0x1F) != 0) {
        func_020c662c((u8 *) arg0 + 0x5C);
    }
    func_020a45b4(arg0);
    func_020b032c(&data_02151b4c);
}
