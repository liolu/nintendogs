/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020c3508(M2C_UNK);

void func_020df96c(void) {
    func_020c3508(((Obj *) data_02154ca8)->unk_1c);
    data_02154ca8 = NULL;
}
