/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020da444(void);
void func_020ee214(void);
M2C_UNK func_020ee230(void);

void func_020fcd78(void) {
    if (((Obj *) data_02154940)->unk_bc == 0x17) {
        if (func_020ee230() == 0) {
            return;
        }
        func_020da444();
        func_020ee214();
        return;
    }
    func_020da444();
}
