/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0213edd0;
extern s32 data_0215b820;
extern s32 data_0215b828;

void func_020b4e54(void) {
    data_0215b828                    = 0;
    ((Obj *) &data_0213edd0)->unk_18 = (s32) data_0215b820;
}
