/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0213e630;
extern s32 data_02158e80;
extern s32 data_02158e88;

void func_0208e124(void) {
    data_02158e88                    = 0;
    ((Obj *) &data_0213e630)->unk_18 = (s32) data_02158e80;
}
