/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020c0410(void);
extern u8 *data_ov007_0215e7e0;

void func_ov007_0215b548(void) {
    if (func_020c0410() != 0) {
        ((Obj *) data_ov007_0215e7e0)->unk_28 = 1;
    }
}
