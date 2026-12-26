/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0208f350(M2C_UNK);
void func_020907d0(M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020dda34(void) {
    if (((Obj *) data_02159e70)->unk_a8 == 7) {
        func_0208f350(0xA);
        return;
    }
    func_020907d0(0x37, 2);
}
