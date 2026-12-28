/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0207e76c(s32);

void func_ov005_02160324(void) {
    Obj *p = (Obj *) (data_ov005_02161dc0);
    func_0207e76c(p->unk_28);
    p                   = (Obj *) data_ov005_02161dc0;
    p->unk_28           = 0;
    data_ov005_02161dc0 = NULL;
}
