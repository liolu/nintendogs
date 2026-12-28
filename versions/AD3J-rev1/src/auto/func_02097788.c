/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
    s16 unk_26;
    u8 unk_28[0x54];
    s16 unk_7c;
} Obj;

M2C_UNK func_020c9da4(void);

void func_02097788(Obj *arg0) {
    arg0->unk_24 = 2;
    arg0->unk_26 = 0x1A;
    arg0->unk_7c = (s16) func_020c9da4();
    *(u16 *) 0x04000304 &= ~0x8000;
}
