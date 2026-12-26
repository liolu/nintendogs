/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0xc];
    u8 *unk_2c;
} Obj;

void func_0200c488(s32, s32);
extern u8 *data_ov006_02164260;

s32 func_ov006_02160264(s32 arg0) {
    Obj *p;

    func_0200c488(1, arg0);
    p = (Obj *) (*(u8 **) (data_ov006_02164260 + arg0 * 4 + 0x2C));
    p = (Obj *) (p->unk_2c);
    return p->unk_1c;
}
