/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

void func_02003c48(M2C_UNK);

extern void *data_02159e70;

void func_0209ee40(void) {
    if (((Obj *) data_02159e70)->unk_b4 != 0x17) {
        return;
    }
    func_02003c48(0xA);
}
