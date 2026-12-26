/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264c4(void *arg0);
void func_02025594(void *arg0);
void func_0202d804(void *arg0, s32 a1);

void func_ov003_021684fc(Obj *arg0) {
    arg0->unk_152 = 0x1d5;
    func_020264c4(arg0);
    func_02025594(arg0);
    func_0202d804(arg0, 7);
}
