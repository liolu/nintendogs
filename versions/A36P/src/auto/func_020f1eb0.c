/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_020039d8(void);
void func_020fcf48(void);

void func_020f1eb0(void) {
    if (((Obj *) data_0215be48)->unk_bc == 5) {
        if (func_020039d8() != 0) {
            return;
        }
        func_020fcf48();
        return;
    }
    func_020fcf48();
}
