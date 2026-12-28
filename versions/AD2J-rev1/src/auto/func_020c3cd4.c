/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_027c0020;
extern s32 data_02154c2c;
extern s32 data_02154c34;

void func_020c3cd4(void) {
    data_02154c34                    = 0;
    ((Obj *) &data_027c0020)->unk_18 = (s32) data_02154c2c;
}
