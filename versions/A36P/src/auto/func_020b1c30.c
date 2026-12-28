/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
    void *unk_10;
} Obj;

void func_0206b64c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206b7d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020b1c30(void) {
    if (data_0215944c == NULL) {
        return;
    }
    func_0206b64c(M2C_FIELD(((Obj *) data_0215944c)->unk_0c, s32 *, 0x14), 0, 0x4000);
    func_0206b7d8(M2C_FIELD(((Obj *) data_0215944c)->unk_10, s32 *, 0xC), 0, 0x100);
}
