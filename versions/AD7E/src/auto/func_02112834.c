/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_02111ce0(M2C_UNK);

void func_02112834(void) {
    if ((u32) (u16) (((Obj *) &data_0215ba8c)->unk_18 + 0xFFE3) > 1U) {
        return;
    }
    func_02111ce0(3);
}
