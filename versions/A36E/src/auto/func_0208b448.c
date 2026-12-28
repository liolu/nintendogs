/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020037f4(M2C_UNK);

void func_0208b448(void) {
    if (((void *) data_021534a4) == NULL) {
        return;
    }
    func_020037f4(((Obj *) ((void *) data_021534a4))->unk_28);
}
