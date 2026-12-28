/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_02112ffc(M2C_UNK);

void func_0209b724(Obj *arg0) {
    func_02112ffc(1);
    arg0->unk_04 = 0;
}
