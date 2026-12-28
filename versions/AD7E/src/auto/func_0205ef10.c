/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

s32 func_0205ef10(s32 arg0, s32 arg1) {
    return M2C_FIELD(((Obj *) &data_0213e954)->unk_08, s32(**)(), 4)(arg0, arg1);
}
