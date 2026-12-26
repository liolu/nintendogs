/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2b8];
    s32 unk_2b8;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

void func_02068770(M2C_UNK);

void func_020fc54c(Obj *arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_214);
    if (temp_r4->unk_2b8 == 0) {
        return;
    }
    func_02068770(0);
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x504;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 1;
    *(s32 *) 0x04001000 |= 0x1200;
    *(s32 *) 0x04001000 &= ~0xE000;
    *(s16 *) 0x04001050              = 0;
    temp_r4->unk_2b8 = 0;
}
