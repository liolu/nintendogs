/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
    void *unk_10;
} Obj;

void func_0209ca64(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209cbf0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d46e0(void) {
    if (data_021554d0 == NULL) {
        return;
    }
    func_0209ca64(M2C_FIELD(((Obj *) data_021554d0)->unk_0c, s32 *, 0x14), 0, 0x4000);
    func_0209cbf0(M2C_FIELD(((Obj *) data_021554d0)->unk_10, s32 *, 0xC), 0, 0x100);
}
