/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208b2b8(M2C_UNK);

void func_020cf5ac(void) {
    func_0208b2b8(((Obj *) data_02154938)->unk_1c);
    data_02154938 = NULL;
}
