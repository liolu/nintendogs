/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_02140908;
extern s32 data_0215c628;
extern s32 data_0215c630;

void func_0208eb6c(void) {
    data_0215c630                    = 0;
    ((Obj *) &data_02140908)->unk_18 = (s32) data_0215c628;
}
