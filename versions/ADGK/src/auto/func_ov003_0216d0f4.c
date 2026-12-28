/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020215a4(void *);
void func_02020674(void *);
void func_02028bf4(void *, s32);

void func_ov003_0216d0f4(Obj *arg0) {
    arg0->unk_152 = 0x1BC;
    func_020215a4((u8 *) arg0);
    func_02020674((u8 *) arg0);
    func_02028bf4((u8 *) arg0, 3);
}
