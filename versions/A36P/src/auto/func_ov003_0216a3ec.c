/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264d4(void *, void *, s32);
void func_020255a4(void *);
void func_0202db24(void *, s32);

void func_ov003_0216a3ec(Obj *arg0) {
    arg0->unk_152 = 0x1A3;
    func_020264d4(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x1A3);
    func_020255a4(arg0);
    func_0202db24(arg0, 0);
}
