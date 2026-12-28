/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264c4(void *, void *, s32);
void func_02025594(void *);
void func_0202d724(void *, s32);

void func_ov003_021662d8(Obj *arg0) {
    arg0->unk_152 = 0x1B7;
    func_020264c4(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x1B7);
    func_02025594(arg0);
    func_0202d724(arg0, 3);
}
