/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02003d80(M2C_UNK);

extern void *data_02159e70;

void func_02103bd4(void) {
    if (((Obj *) data_02159e70)->unk_bc != 5) {
        return;
    }
    func_02003d80(0x14);
}
