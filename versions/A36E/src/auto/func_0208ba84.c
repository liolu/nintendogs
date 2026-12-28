/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0213b2b0;
extern s32 data_021534b4;
extern s32 data_021534bc;

void func_0208ba84(void) {
    data_021534bc                    = 0;
    ((Obj *) &data_0213b2b0)->unk_18 = (s32) data_021534b4;
}
