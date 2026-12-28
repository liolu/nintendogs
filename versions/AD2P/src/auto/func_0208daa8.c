/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_02003804(M2C_UNK);

void func_0208daa8(void) {
    if (((void *) data_02158e6c) == NULL) {
        return;
    }
    func_02003804(((Obj *) ((void *) data_02158e6c))->unk_28);
}
