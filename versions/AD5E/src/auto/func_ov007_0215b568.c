/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020c0410(void);

void func_ov007_0215b568(void) {
    if (func_020c0410() != 0) {
        ((Obj *) data_ov007_0215e800)->unk_28 = 1;
    }
}
