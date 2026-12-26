/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_0208927c(M2C_UNK);

extern M2C_UNK data_0215422c;

void func_02089dd0(void) {
    if ((u32) (u16) (((Obj *) &data_0215422c)->unk_18 + 0xFFE3) > 1U) {
        return;
    }
    func_0208927c(3);
}
