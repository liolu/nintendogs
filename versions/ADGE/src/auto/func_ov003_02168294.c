/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264c4(void *);
void func_02025594(void *);
void func_0202d804(void *, s32);

void func_ov003_02168294(Obj *arg0) {
    arg0->unk_152 = 0x1BC;
    func_020264c4((u8 *) arg0);
    func_02025594((u8 *) arg0);
    func_0202d804((u8 *) arg0, 3);
}
