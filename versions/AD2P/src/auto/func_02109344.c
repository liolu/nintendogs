/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Obj;

void func_021032e8(M2C_UNK);

void func_02109344(void) {
    func_021032e8((s32) (data_0215bca8 + 0x5028));
    ((Obj *) data_0215bca8)->unk_48b8 = 0;
}
