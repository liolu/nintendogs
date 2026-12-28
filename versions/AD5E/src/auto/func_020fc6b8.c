/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02003d80(M2C_UNK);

void func_020fc6b8(void) {
    if (((Obj *) data_02159f08)->unk_bc != 5) {
        return;
    }
    func_02003d80(0x14);
}
