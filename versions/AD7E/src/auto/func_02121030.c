/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020d9a28(void);
void func_020eea14(void);
M2C_UNK func_020eea30(void);

void func_02121030(void) {
    if (((Obj *) data_0215b8b4)->unk_bc == 0x17) {
        if (func_020eea30() == 0) {
            return;
        }
        func_020d9a28();
        func_020eea14();
        return;
    }
    func_020d9a28();
}
