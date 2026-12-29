/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0x8];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Obj;

void func_ov017_021577f8(Obj *arg0) {
    if (arg0 == NULL) {
        return;
    }
    arg0->unk_28 = 0;
    arg0->unk_1e = 0;
    arg0->unk_2a = -1;
    arg0->unk_2c = -1;
}
