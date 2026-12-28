/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210452c(void);
void func_0210a854(M2C_UNK);

void func_02108c38(void) {
    if (((Obj *) data_0215be48)->unk_a8 != 5) {
        return;
    }
    func_0210a854(3);
    func_0210452c();
}
