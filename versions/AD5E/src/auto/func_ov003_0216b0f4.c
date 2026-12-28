/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026b9c(void *);
void func_02025538(void *);
void func_0202d804(void *, s32);

void func_ov003_0216b0f4(Obj *arg0) {
    arg0->unk_152 = 0x214;
    func_02026b9c((u8 *) arg0);
    func_02025538((u8 *) arg0);
    func_0202d804((u8 *) arg0, 0);
}
