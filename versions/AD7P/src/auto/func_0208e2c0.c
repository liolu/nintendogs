/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0213eed0;
extern s32 data_02159700;
extern s32 data_02159708;

void func_0208e2c0(void) {
    data_02159708                    = 0;
    ((Obj *) &data_0213eed0)->unk_18 = (s32) data_02159700;
}
