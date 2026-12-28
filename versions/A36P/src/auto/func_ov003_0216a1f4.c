/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264d4(void *);
void func_020255a4(void *);
void func_0202db24(void *, s32);

void func_ov003_0216a1f4(Obj *arg0) {
    arg0->unk_152 = 0x1BC;
    func_020264d4((u8 *) arg0);
    func_020255a4((u8 *) arg0);
    func_0202db24((u8 *) arg0, 3);
}
