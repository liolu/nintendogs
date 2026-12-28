/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0xc];
    u8 *unk_2c;
} Obj;

void func_02015d64(s32, s32);

s32 func_ov005_0215cc20(s32 arg0) {
    Obj *p;

    func_02015d64(1, arg0);
    p = (Obj *) (*(u8 **) (data_ov005_02160c00 + arg0 * 4 + 0x2C));
    p = (Obj *) (p->unk_2c);
    return p->unk_1c;
}
