/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020e0f90(void);
void func_020e72c0(M2C_UNK);

void func_020e56a4(void) {
    if (((Obj *) data_0215b8b4)->unk_a8 != 5) {
        return;
    }
    func_020e72c0(3);
    func_020e0f90();
}
