/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

extern void *data_ov006_02164260;
void func_0207e124(s32);

void func_ov006_021627a8(void) {
    Obj *p = (Obj *) (data_ov006_02164260);
    func_0207e124(p->unk_28);
    p                          = (Obj *) data_ov006_02164260;
    p->unk_28 = 0;
    data_ov006_02164260        = NULL;
}
