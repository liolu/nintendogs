/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_ov006_02165ac8(Obj *arg0) {
    arg0->unk_152 = 0x209;
    func_02026c94(arg0);
    func_020255b8(arg0);
}
