/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Obj;

s32 func_0201e850(void *);
void *func_0201f1e4(void *, s32);
void func_02024360(void *, s16, u8);
void func_020399d8(void *, s32);
s32 func_ov003_02177744(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02173b74(void *arg0) {
    Obj *q;

    if (func_ov003_02177744(arg0, 0, 0x1EE, 0x1EF, 0x1FA, 0x1FB, 0xA) == 0) {
        return;
    }
    func_020399d8(arg0, 0xEC);
    q = (Obj *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if ((u8 *) q == NULL) {
        return;
    }
    func_02024360(arg0, (s16) (*(u16 *) (u8 *) q + 0xC), q->unk_28);
}
