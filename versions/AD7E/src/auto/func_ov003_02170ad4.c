/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Obj;

s32 func_020237f0(void *);
void *func_02024184(void *, s32);
void func_02029300(void *, s16, u8);
void func_0203e978(void *, s32);
s32 func_ov003_021746a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02170ad4(void *arg0) {
    Obj *q;

    if (func_ov003_021746a4(arg0, 0, 0x1EE, 0x1EF, 0x1FA, 0x1FB, 0xA) == 0) {
        return;
    }
    func_0203e978(arg0, 0xEC);
    q = (Obj *) (func_02024184(arg0, func_020237f0(arg0)));
    if ((u8 *) q == NULL) {
        return;
    }
    func_02029300(arg0, (s16) (*(u16 *) (u8 *) q + 0xC), q->unk_28);
}
