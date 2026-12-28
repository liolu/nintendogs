/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_02003a48(void);
void func_020d9a28(void);

void func_02107824(void) {
    if (((Obj *) data_0215b8b4)->unk_bc == 5) {
        if (func_02003a48() != 0) {
            return;
        }
        func_020d9a28();
        return;
    }
    func_020d9a28();
}
