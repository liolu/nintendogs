/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_02086b0c(void);
void func_020fdfb8(void);

void func_020f2f58(void) {
    if (((Obj *) data_0215ec98)->unk_bc == 5) {
        if (func_02086b0c() != 0) {
            return;
        }
        func_020fdfb8();
        return;
    }
    func_020fdfb8();
}
