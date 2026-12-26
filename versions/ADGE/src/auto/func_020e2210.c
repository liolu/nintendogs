/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020ddc88(void);
void func_020e3e2c(M2C_UNK);

extern void *data_02159e70;

void func_020e2210(void) {
    if (((Obj *) data_02159e70)->unk_a8 != 5) {
        return;
    }
    func_020e3e2c(3);
    func_020ddc88();
}
