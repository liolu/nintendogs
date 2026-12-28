/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s32 func_0203535c(void *);
void func_0203e5ac(void *, s32, s32);
void func_ov003_02189794(void *);

void func_ov003_02189744(Obj *arg0) {
    if (arg0->unk_152 != 0x91 && func_0203535c(arg0) != 0) {
        func_0203e5ac(arg0, 0, 0x91);
    }
    func_ov003_02189794(arg0);
}
