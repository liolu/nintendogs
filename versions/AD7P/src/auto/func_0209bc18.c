/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_0209b030(M2C_UNK);

void func_0209bc18(void) {
    if ((u32) (u16) (((Obj *) &data_02159758)->unk_18 + 0xFFE3) > 1U) {
        return;
    }
    func_0209b030(3);
}
