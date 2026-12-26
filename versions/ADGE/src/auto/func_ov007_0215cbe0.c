/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
} Obj;

extern u8 *data_ov007_0215e7fc;

s32 func_ov007_0215cbe0(void) {
    Obj *p = (Obj *) (data_ov007_0215e7fc);
    if (p->unk_10c == 1) {
        if (p->unk_110 == 1) {
            return 1;
        }
    }
    return 0;
}
