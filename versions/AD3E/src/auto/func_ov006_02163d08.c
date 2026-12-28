/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_ov006_02163d08(Obj *arg0) {
    arg0->unk_152 = 0x209;
    func_02026c14(arg0);
    func_02025538(arg0);
}
