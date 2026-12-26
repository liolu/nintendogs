/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0213cc90;
extern s32 data_02159e20;
extern s32 data_02159e28;

void func_020c92d8(void) {
    data_02159e28                          = 0;
    ((Obj *) &data_0213cc90)->unk_18 = (s32) data_02159e20;
}
