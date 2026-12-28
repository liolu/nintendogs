/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208db60(M2C_UNK);

void func_020f1d50(void) {
    func_0208db60(((Obj *) data_0215be40)->unk_1c);
    data_0215be40 = NULL;
}
