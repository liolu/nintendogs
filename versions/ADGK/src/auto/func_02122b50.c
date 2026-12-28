/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020fdfb8(void);
void func_021140c4(void);
M2C_UNK func_021140e0(void);

void func_02122b50(void) {
    if (((Obj *) data_0215ec98)->unk_bc == 0x17) {
        if (func_021140e0() == 0) {
            return;
        }
        func_020fdfb8();
        func_021140c4();
        return;
    }
    func_020fdfb8();
}
