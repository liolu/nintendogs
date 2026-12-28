/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026b9c(void *, void *, s32);
void func_02025538(void *);
void func_0202d724(void *, s32);

void func_ov003_02168f00(Obj *arg0) {
    arg0->unk_152 = 0x21A;
    func_02026b9c(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x21A);
    func_02025538(arg0);
    func_0202d724(arg0, 0);
}
