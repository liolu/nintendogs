/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

s32 func_0209bc20(void) {
    if (((Obj *) &data_0215c680)->unk_30 != 0) {
        return data_0215c678;
    }
    return data_0215c67c;
}
