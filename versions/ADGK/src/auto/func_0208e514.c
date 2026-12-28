/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_02086938(M2C_UNK);

void func_0208e514(void) {
    if (((void *) data_0215c614) == NULL) {
        return;
    }
    func_02086938(((Obj *) ((void *) data_0215c614))->unk_28);
}
