/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0200e084(M2C_UNK);
void func_0200f490(M2C_UNK, M2C_UNK);

void func_020e5c10(void) {
    if (((Obj *) data_021554e8)->unk_a8 == 7) {
        func_0200e084(0xA);
        return;
    }
    func_0200f490(0x37, 2);
}
