/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_020981ec(M2C_UNK);

void func_02098d04(void) {
    if ((u32) (u16) (((Obj *) &data_02153508)->unk_18 + 0xFFE3) > 1U) {
        return;
    }
    func_020981ec(3);
}
