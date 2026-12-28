/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0208f350(M2C_UNK);
void func_020907d0(M2C_UNK, M2C_UNK);

void func_0210e634(void) {
    if (((Obj *) data_02159f08)->unk_a8 == 7) {
        func_0208f350(0xA);
        return;
    }
    func_020907d0(0x37, 2);
}
