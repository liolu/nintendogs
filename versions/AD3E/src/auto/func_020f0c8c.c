/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93c];
    s32 unk_93c;
    u8 unk_940[0xc];
    s32 unk_94c;
} Obj;

void func_020f9614(M2C_UNK);

void func_020f0c8c(Obj *arg0) {
    func_020f9614(1);
    arg0->unk_93c = 0;
    arg0->unk_94c = 0;
}
