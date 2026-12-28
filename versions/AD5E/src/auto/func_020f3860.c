/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02003718(M2C_UNK);

void func_020f3860(void) {
    func_02003718(((Obj *) data_02159ef4)->unk_08);
    data_02159ef4 = NULL;
}
