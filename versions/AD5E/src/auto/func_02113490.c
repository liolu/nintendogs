/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Obj;

void func_0210d668(M2C_UNK);

void func_02113490(void) {
    func_0210d668((s32) (data_02159f08 + 0x5028));
    ((Obj *) data_02159f08)->unk_48b8 = 0;
}
