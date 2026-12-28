/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
} Obj;

s32 func_ov006_0215a2b8(void) {
    Obj *p = (Obj *) (data_ov006_0215bb64);
    if (p->unk_10c == 1) {
        if (p->unk_110 == 1) {
            return 1;
        }
    }
    return 0;
}
