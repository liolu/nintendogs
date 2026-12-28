/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
    s16 unk_140;
    s16 unk_142;
    s16 unk_144;
    s16 unk_146;
    u8 unk_148[0x8a0];
    void *unk_9e8;
} Obj;

void func_02036368(Obj *arg0) {
    if (*data_02159b14 == 0xC) {
        return;
    }
    arg0->unk_142 = (s16) arg0->unk_140;
    arg0->unk_146 = (s16) arg0->unk_144;
    arg0->unk_140 = (s16) arg0->unk_13e;
    if (*data_02159b14 == 3) {
        arg0->unk_144 = 0x14;
    } else {
        arg0->unk_144 = (s16) ((s16 *) &data_0213bcd0)[(M2C_FIELD(arg0->unk_9e8, u8 *, 0x12) - 1)];
    }
    arg0->unk_13e = -1;
}
