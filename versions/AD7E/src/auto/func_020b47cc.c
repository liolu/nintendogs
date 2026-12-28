/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_02003874(M2C_UNK);

void func_020b47cc(void) {
    if (((void *) data_0215b80c) == NULL) {
        return;
    }
    func_02003874(((Obj *) ((void *) data_0215b80c))->unk_28);
}
