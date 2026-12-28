/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020f4ea0(void);
void func_020fb044(M2C_UNK);

void func_020f9428(void) {
    if (((Obj *) data_02159eb4)->unk_a8 != 5) {
        return;
    }
    func_020fb044(3);
    func_020f4ea0();
}
