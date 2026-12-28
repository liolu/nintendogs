/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93c];
    s32 unk_93c;
    u8 unk_940[0xc];
    s32 unk_94c;
} Obj;

void func_02112ffc(M2C_UNK);

void func_0210a674(Obj *arg0) {
    func_02112ffc(1);
    arg0->unk_93c = 0;
    arg0->unk_94c = 0;
}
