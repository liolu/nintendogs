/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020fcf48(void);
void func_02111b3c(void);
M2C_UNK func_02111b58(void);

void func_02120908(void) {
    if (((Obj *) data_0215be48)->unk_bc == 0x17) {
        if (func_02111b58() == 0) {
            return;
        }
        func_020fcf48();
        func_02111b3c();
        return;
    }
    func_020fcf48();
}
