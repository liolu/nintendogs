/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02029648(void *);
void func_0203e908(void *, s16);
s32 func_ov003_0217fe80(void *, s16, s32);

void func_ov003_0217f9c8(Obj *arg0) {
    s32 t;
    u16 q;

    if (func_ov003_0217fe80((u8 *) arg0, (s16) (arg0->unk_484 + 5), 1) != 0) {
        return;
    }
    if (func_02029648((u8 *) arg0) != 0) {
        return;
    }
    t              = (*data_0214f464 * 0x10DCD) + 1;
    *data_0214f464 = t;
    q              = (u16) ((u32) ((u16) t * 0x32) >> 0x10);
    switch (q) {
        case 0:
            func_0203e908((u8 *) arg0, (s16) (arg0->unk_484 + 0x213));
            return;
        case 1:
            func_0203e908((u8 *) arg0, (s16) (arg0->unk_484 + 0x21E));
            return;
    }
}
